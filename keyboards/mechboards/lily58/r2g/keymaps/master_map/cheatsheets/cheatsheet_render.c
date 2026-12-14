// Quantum Painter drawing for the cheatsheet browser. Draws onto the shared
// `surface` offscreen buffer and blits it to `lcd`, exactly the pattern
// display_custom.c's ghost/stock UI already uses -- see that file's
// screen_frame() for the frame-loop this hooks into.
//
// Every draw in this file is gated by state_changed() in cs_render_frame()
// -- nothing redraws on a tick where the underlying cs_state_t hasn't
// actually moved. An earlier version made the current pane redraw every
// ~33ms tick to animate a scrolling marquee on long titles; that meant a
// full qp_rect fill + several qp_drawtext_recolor calls + a full-surface
// SPI blit thirty times a second even while sitting idle on one row, which
// measurably delayed the next keypress being processed. Marquee is gone;
// redraws now only happen on an actual state change (i.e. a keypress).
//
// Five fonts, all JetBrains Mono NL (no ligatures -- ligature substitution
// would break the column-width math), sized by what fits legibly on a
// 135x240 panel (measured from the generated sheets, not nominal point
// size -- see each #define below):
//   font_sm      chrome: breadcrumb, footer, wrapped desc
//   font_query   SEARCH's query line only -- a step up from font_sm (this
//                is the thing you're actively typing, worth a bit more
//                size) but a step below font_list (it's not a result)
//   font_list    list rows -- flush-left, no branch/leaf marker (dropped
//                for real estate; the only per-row hint left is muted vs.
//                normal text color for `literal` reference entries)
//   font_dtl_hi  DETAIL key display, preferred tier (fills most of the
//                screen for the common 1-4 glyph chord) -- RIGHT screen only
//   font_dtl_lo  DETAIL key display, fallback tier for chords too long
//                for font_dtl_hi (rare -- ~1% of entries)
// The key combo itself is DETAIL-only and RIGHT-screen-only: BROWSE's
// preview pane shows a leaf's name and description, never its key, so the
// big reveal is the first time the key is shown at all.
#include "cheatsheet_render.h"
#include "keyboards/mechboards/common/display_lcd.h"
#include "cs_font_sm.qff.h"
#include "cs_font_query.qff.h"
#include "cs_font_list.qff.h"
#include "cs_font_dtl_hi.qff.h"
#include "cs_font_dtl_lo.qff.h"
#include <string.h>
#include <stdio.h>

#define UI_LCD_WIDTH    135
#define UI_LCD_HEIGHT   240
#define UI_LCD_OFFSET_X 52
#define UI_LCD_OFFSET_Y 40

#define SM_COLS      19  // 135 / 7   (font_sm advance)
#define SM_ROW_H     17  // font_sm line height
#define QUERY_ROW_H  22  // font_query line height
#define LIST_COLS    11  // 135 / 12  (font_list advance) -- one screen's worth
#define LIST_ROW_H   28  // font_list line height
#define LIST_ROWS     6  // BROWSE: (240 - header - query - footer) / LIST_ROW_H
#define DTL_HI_ROW_H 75  // font_dtl_hi line height
#define DTL_LO_ROW_H 33  // font_dtl_lo line height

#define HEADER_Y 0
#define QUERY_Y  SM_ROW_H
#define LIST_Y0  (SM_ROW_H * 2)
#define FOOTER_Y (LIST_Y0 + LIST_ROW_H * LIST_ROWS)

// SEARCH is its own full-screen mode (no breadcrumb/footer bars -- "no
// other elements", per feedback): a query line up top (LEFT only -- RIGHT
// blanks the same height so rows line up), then SEARCH_ROWS of results.
// Each result row spans BOTH screens rather than being two separate lists:
// LEFT draws a row's first LIST_COLS characters, RIGHT draws the next
// LIST_COLS -- literally the same row, continuing where the left screen's
// physical edge cut it off, the same "two screens, one wider canvas" trick
// display_custom.c's ghost sprite already uses for walking across the
// bezel gap. That roughly doubles how much of a title fits before
// truncating, at the cost of fewer rows on screen than showing two
// unrelated halves of the result list would.
#define SEARCH_ROWS ((UI_LCD_HEIGHT - QUERY_ROW_H) / LIST_ROW_H)

// Catppuccin Mocha, HSV888 -- each macro expands to 3 comma-separated
// literals, so it drops straight into a qp_*() color-argument slot.
#define HSV_BG          170, 89, 46
#define HSV_BAR         168, 71, 68
// One text color everywhere on the dark background -- no more blue-for-key
// vs. grey-for-reference vs. pink-for-header vs. yellow-for-query. The
// names stay distinct (still self-documenting at each call site, still
// trivial to re-diverge later) but all resolve to the same blue now.
#define HSV_KEY         154, 115, 250
#define HSV_TEXT        HSV_KEY
#define HSV_MUTED       HSV_KEY
#define HSV_ACCENT      HSV_KEY
#define HSV_QUERY       HSV_KEY
// Selection highlight: deliberately NOT another dark tone a couple of
// value-steps off HSV_BG (that was the low-contrast version -- two similar
// greys) -- this is the palette's own bright foreground text tone used as
// a background instead, so the row underneath reads as a definite object
// against a still-dark screen, not a subtle shade shift. Text on top of it
// goes near-black for the same reason.
#define HSV_SELECT_BG   160, 41, 244
#define HSV_SELECT_FG     0,  0, 12

static painter_font_handle_t font_sm;
static painter_font_handle_t font_query;
static painter_font_handle_t font_list;
static painter_font_handle_t font_dtl_hi;
static painter_font_handle_t font_dtl_lo;
static bool                  fonts_loaded = false;

void cs_render_init(void) {
    font_sm      = qp_load_font_mem(font_cs_font_sm);
    font_query   = qp_load_font_mem(font_cs_font_query);
    font_list    = qp_load_font_mem(font_cs_font_list);
    font_dtl_hi  = qp_load_font_mem(font_cs_font_dtl_hi);
    font_dtl_lo  = qp_load_font_mem(font_cs_font_dtl_lo);
    fonts_loaded = true;
}

// ------------------------------------------------------------- helpers ---

// Truncates `src` into `out` (capacity outsz) so it renders within max_px
// in `font`. Cheap-and-cheerful: trims one byte at a time from the end.
static void fit_text(painter_font_handle_t font, const char *src, char *out, size_t outsz, uint16_t max_px) {
    size_t len = strlen(src);
    if (len >= outsz) len = outsz - 1;
    memcpy(out, src, len);
    out[len] = '\0';
    while (len > 0 && qp_textwidth(font, out) > (int16_t)max_px) {
        len--;
        out[len] = '\0';
    }
}

// Advances `n` UTF-8 codepoints (not bytes) into `s`. The key/literal
// strings DETAIL's h/l scroll windows into are full of multi-byte glyphs
// (modifier/keyname symbols); a plain byte offset would risk starting
// mid-sequence and rendering garbage.
static const char *utf8_advance(const char *s, uint16_t n) {
    while (n > 0 && *s) {
        unsigned char c     = (unsigned char)*s;
        int           bytes = (c < 0x80) ? 1 : ((c & 0xE0) == 0xC0) ? 2 : ((c & 0xF0) == 0xE0) ? 3 : 4;
        s += bytes;
        n--;
    }
    return s;
}

// Copies up to `max_chars` UTF-8 codepoints of `src`, starting at codepoint
// `skip`, into `out` (capacity outsz). Never splits a multi-byte glyph on
// either end, unlike a byte-count trim would.
static void utf8_window(const char *src, uint16_t skip, uint16_t max_chars, char *out, size_t outsz) {
    const char *p       = utf8_advance(src, skip);
    size_t       written = 0;
    uint16_t     chars   = 0;
    while (*p && chars < max_chars) {
        unsigned char c     = (unsigned char)*p;
        int           bytes = (c < 0x80) ? 1 : ((c & 0xE0) == 0xC0) ? 2 : ((c & 0xF0) == 0xE0) ? 3 : 4;
        if (written + (size_t)bytes >= outsz) break;
        memcpy(out + written, p, (size_t)bytes);
        written += (size_t)bytes;
        p += bytes;
        chars++;
    }
    out[written] = '\0';
}

// DETAIL's description, word-wrapped at CS_DETAIL_WRAP_COLS and drawn at
// the same size as the rest of the UI's list rows -- this used to be the
// one place still stuck at the tiny chrome font. `skip_lines` is
// st->detail_scroll: the exact same greedy word-wrap rule
// cheatsheet_core.c's wrap_line_count() uses to clamp it, so scrolling
// never runs past real content or stops short of it. Draws up to
// `max_lines` starting at `y0`, clearing any the text doesn't reach.
static void draw_desc(const char *text, uint16_t y0, uint8_t max_lines, uint8_t skip_lines) {
    size_t   pos     = 0;
    size_t   len     = strlen(text);
    uint16_t line_no = 0;
    uint8_t  drawn   = 0;
    uint16_t y       = y0;

    while (pos < len && drawn < max_lines) {
        size_t line_len   = 0;
        size_t last_space = 0;
        while (pos + line_len < len && line_len < CS_DETAIL_WRAP_COLS) {
            if (text[pos + line_len] == ' ') last_space = line_len;
            line_len++;
        }
        if (pos + line_len < len && last_space > 0) line_len = last_space;

        if (line_no >= skip_lines) {
            char buf[CS_DETAIL_WRAP_COLS + 1];
            size_t take = line_len < sizeof(buf) - 1 ? line_len : sizeof(buf) - 1;
            memcpy(buf, text + pos, take);
            buf[take] = '\0';

            qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, HSV_BG, true);
            qp_drawtext_recolor(surface, 1, y, font_list, buf, HSV_TEXT, HSV_BG);
            y += LIST_ROW_H;
            drawn++;
        }

        line_no++;
        pos += line_len;
        while (pos < len && text[pos] == ' ') pos++;
    }
    for (; drawn < max_lines; drawn++, y += LIST_ROW_H) {
        qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, HSV_BG, true);
    }
}

static void clear_row(uint8_t row) {
    qp_rect(surface, 0, row * SM_ROW_H, UI_LCD_WIDTH - 1, row * SM_ROW_H + SM_ROW_H - 1, HSV_BG, true);
}

// Row background + text color for a list row, selected or not. Shared by
// the single-screen rows (BROWSE, PREVIEW's branch-peek) and SEARCH's
// two-screen-wide split rows so both look identical apart from width.
static void list_row_style(uint16_t node, bool selected, uint8_t *bh, uint8_t *bs, uint8_t *bv, uint8_t *fh, uint8_t *fs, uint8_t *fv) {
    if (selected) {
        *bh = 160; *bs = 41; *bv = 244;  // HSV_SELECT_BG
        *fh = 0;   *fs = 0;  *fv = 12;   // HSV_SELECT_FG
        return;
    }
    (void)node;
    *bh = 170; *bs = 89; *bv = 46;   // HSV_BG
    *fh = 154; *fs = 115; *fv = 250;  // HSV_KEY -- one text color everywhere now
}

// One list row (BROWSE, PREVIEW's branch-peek): flush-left title text,
// full screen width. No branch/leaf marker -- dropped for column budget;
// `literal` reference entries are still distinguished by muted color.
static void draw_list_row(uint16_t y, uint16_t node, bool selected) {
    uint8_t bh, bs, bv, fh, fs, fv;
    list_row_style(node, selected, &bh, &bs, &bv, &fh, &fs, &fv);
    qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, bh, bs, bv, true);

    char buf[48];
    fit_text(font_list, cs_nodes[node].name, buf, sizeof(buf), UI_LCD_WIDTH - 2);
    qp_drawtext_recolor(surface, 1, y, font_list, buf, fh, fs, fv, bh, bs, bv);
}

// Half of a row that spans both physical screens. `char_offset` is which
// character of the title this half starts at (0 for the left half,
// LIST_COLS for the right) -- the two calls for one row are the same text,
// same row, continuing from where the other screen's physical edge cut it
// off. A title that fits in LIST_COLS chars leaves the right half blank;
// nothing beyond LIST_COLS*2 is reachable and gets truncated same as
// before. Used by SEARCH's results and, for one row at a time, by BROWSE's
// preview pane when the cursor is on a leaf (see draw_preview_pane).
static void draw_row_half(uint16_t y, uint16_t node, bool selected, uint8_t char_offset) {
    uint8_t bh, bs, bv, fh, fs, fv;
    list_row_style(node, selected, &bh, &bs, &bv, &fh, &fs, &fv);
    qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, bh, bs, bv, true);

    const char *name = cs_nodes[node].name;
    size_t      len  = strlen(name);
    if (char_offset >= len) return;  // nothing to continue onto this half

    char buf[LIST_COLS + 1];
    size_t take = len - char_offset;
    if (take > LIST_COLS) take = LIST_COLS;
    memcpy(buf, name + char_offset, take);
    buf[take] = '\0';
    qp_drawtext_recolor(surface, 1, y, font_list, buf, fh, fs, fv, bh, bs, bv);
}

// --------------------------------------------------------------- BROWSE --

// "Current" pane: breadcrumb, query/hint line, the list itself (tree
// children or lingering search results after Esc), and a footer with
// position + mode name. When the highlighted row is a leaf (one keypress
// from DETAIL), only its left half is drawn here -- the rest continues
// onto the preview screen, same trick as SEARCH's rows, instead of being
// truncated with nothing useful to show for it on the other side.
static void draw_current_pane(const cs_state_t *st) {
    qp_rect(surface, 0, HEADER_Y, UI_LCD_WIDTH - 1, HEADER_Y + SM_ROW_H - 1, HSV_BAR, true);
    char crumb[64];
    cs_breadcrumb(st, crumb, sizeof(crumb), SM_COLS);
    qp_drawtext_recolor(surface, 1, HEADER_Y, font_sm, crumb, HSV_ACCENT, HSV_BAR);

    clear_row(1);
    char qline[32];
    if (st->qlen > 0) {
        qline[0] = '/';
        memcpy(qline + 1, st->query, st->qlen);
        qline[1 + st->qlen] = '\0';
        qp_drawtext_recolor(surface, 1, QUERY_Y, font_sm, qline, HSV_QUERY, HSV_BG);
    } else {
        qp_drawtext_recolor(surface, 1, QUERY_Y, font_sm, "/ to search", HSV_MUTED, HSV_BG);
    }

    uint16_t count  = cs_visible_count(st);
    uint16_t scroll = cs_scroll_for(st->cursor, count, LIST_ROWS);
    for (uint8_t r = 0; r < LIST_ROWS; r++) {
        uint16_t idx = (uint16_t)(scroll + r);
        uint16_t y   = (uint16_t)(LIST_Y0 + r * LIST_ROW_H);
        if (idx >= count) {
            qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, HSV_BG, true);
            continue;
        }
        uint16_t node = cs_visible_node(st, idx);
        bool     sel  = (idx == st->cursor);
        if (sel && cs_nodes[node].child_count == 0) {
            draw_row_half(y, node, true, 0);  // leaf: left half only, right half continues it
        } else {
            draw_list_row(y, node, sel);
        }
    }

    qp_rect(surface, 0, FOOTER_Y, UI_LCD_WIDTH - 1, FOOTER_Y + SM_ROW_H - 1, HSV_BAR, true);
    char footer[16];
    snprintf(footer, sizeof(footer), "%u/%u", count ? (unsigned)(st->cursor + 1) : 0u, (unsigned)count);
    qp_drawtext_recolor(surface, 1, FOOTER_Y, font_sm, footer, HSV_TEXT, HSV_BAR);
    const char *mode_name = "BROWSE";
    uint16_t     mode_w    = (uint16_t)qp_textwidth(font_sm, mode_name);
    qp_drawtext_recolor(surface, (uint16_t)(UI_LCD_WIDTH - mode_w - 1), FOOTER_Y, font_sm, mode_name, HSV_TEXT, HSV_BAR);
}

// "Preview" pane on the other screen: whatever the cursor is on, one level
// deeper. For a branch, that's its own children (no cursor, just a peek).
// For a leaf, this screen used to show a separate name/description peek --
// but that meant a fully truncated title on the LEFT (list font, ~11
// cols) and mostly empty space on the RIGHT most of the time (plenty of
// entries have no desc). Now a leaf's title just continues onto this
// screen instead, same row, using the screen that would otherwise be
// blank to finish the string rather than duplicating it smaller elsewhere.
// Never the key, either way -- that only ever shows in DETAIL, on the
// RIGHT screen, once you've actually committed to a leaf.
static void draw_preview_pane(const cs_state_t *st) {
    uint16_t count = cs_visible_count(st);
    if (count == 0) {
        qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, HSV_BG, true);
        qp_drawtext_recolor(surface, 1, HEADER_Y, font_sm, "No results", HSV_MUTED, HSV_BG);
        return;
    }

    uint16_t          node = cs_preview_node(st);
    const cs_node_t  *n    = &cs_nodes[node];

    if (n->child_count == 0) {
        qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, HSV_BG, true);
        uint16_t scroll  = cs_scroll_for(st->cursor, count, LIST_ROWS);
        uint16_t row_idx = (uint16_t)(st->cursor - scroll);  // cursor is always within [scroll, scroll+LIST_ROWS)
        uint16_t sel_y   = (uint16_t)(LIST_Y0 + row_idx * LIST_ROW_H);
        draw_row_half(sel_y, node, true, LIST_COLS);
        return;
    }

    qp_rect(surface, 0, HEADER_Y, UI_LCD_WIDTH - 1, HEADER_Y + SM_ROW_H - 1, HSV_BAR, true);
    char namebuf[40];
    fit_text(font_sm, n->name, namebuf, sizeof(namebuf), UI_LCD_WIDTH - 2);
    qp_drawtext_recolor(surface, 1, HEADER_Y, font_sm, namebuf, HSV_ACCENT, HSV_BAR);

    clear_row(1);
    char sub[24];
    snprintf(sub, sizeof(sub), "%u items", (unsigned)n->child_count);
    qp_drawtext_recolor(surface, 1, QUERY_Y, font_sm, sub, HSV_MUTED, HSV_BG);

    for (uint8_t r = 0; r < LIST_ROWS; r++) {
        uint16_t y = (uint16_t)(LIST_Y0 + r * LIST_ROW_H);
        if (r >= n->child_count) {
            qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, HSV_BG, true);
            continue;
        }
        draw_list_row(y, (uint16_t)(n->first_child + r), false);
    }
    uint16_t list_bottom = LIST_Y0 + LIST_ROWS * LIST_ROW_H;
    qp_rect(surface, 0, list_bottom, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, HSV_BG, true);
}

// --------------------------------------------------------------- SEARCH --

// Its own mode, spanning both screens: a query line (LEFT only -- RIGHT
// blanks the matching height so rows line up) and nothing but result rows
// everywhere else -- no breadcrumb, no footer, no preview pane. Each row
// spans both screens (see draw_row_half()) rather than the two screens
// showing different rows. This is both the readability fix (a flat list of
// full names is what you're scanning while typing, not a hierarchy) and
// most of the speed fix (the old view redrew a Miller-column pane every
// tick to support a marquee; this redraws only on state_changed(), same as
// everything else now).
static void draw_search_left(const cs_state_t *st) {
    qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, QUERY_ROW_H - 1, HSV_BG, true);
    char qline[32];
    qline[0] = '/';
    memcpy(qline + 1, st->query, st->qlen);
    strcpy(qline + 1 + st->qlen, "\xE2\x96\x88");  // trailing block cursor
    qp_drawtext_recolor(surface, 1, 0, font_query, qline, HSV_QUERY, HSV_BG);

    uint16_t count = cs_visible_count(st);
    if (count == 0) {
        qp_rect(surface, 0, QUERY_ROW_H, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, HSV_BG, true);
        qp_drawtext_recolor(surface, 1, QUERY_ROW_H, font_sm, "No results", HSV_MUTED, HSV_BG);
        return;
    }

    uint16_t scroll = cs_scroll_for(st->cursor, count, SEARCH_ROWS);
    for (uint8_t r = 0; r < SEARCH_ROWS; r++) {
        uint16_t idx = (uint16_t)(scroll + r);
        uint16_t y   = (uint16_t)(QUERY_ROW_H + r * LIST_ROW_H);
        if (idx >= count) {
            qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, HSV_BG, true);
            continue;
        }
        draw_row_half(y, cs_visible_node(st, idx), idx == st->cursor, 0);
    }
}

static void draw_search_right(const cs_state_t *st) {
    qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, QUERY_ROW_H - 1, HSV_BG, true);  // matches left's query row height

    uint16_t count = cs_visible_count(st);
    if (count == 0) {
        qp_rect(surface, 0, QUERY_ROW_H, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, HSV_BG, true);
        return;
    }

    uint16_t scroll = cs_scroll_for(st->cursor, count, SEARCH_ROWS);
    for (uint8_t r = 0; r < SEARCH_ROWS; r++) {
        uint16_t idx = (uint16_t)(scroll + r);
        uint16_t y   = (uint16_t)(QUERY_ROW_H + r * LIST_ROW_H);
        if (idx >= count) {
            qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, HSV_BG, true);
            continue;
        }
        draw_row_half(y, cs_visible_node(st, idx), idx == st->cursor, LIST_COLS);
    }
}

// -------------------------------------------------------------- DETAIL ---

#define DTL_LO_COLS 9  // 135 / 14 (font_dtl_lo advance) -- window width once h/l scrolling kicks in

// ------------------------------------------------------------ ploopy layout --
// DETAIL's RIGHT screen for a Ploopy Adept button leaf (cheatsheets.json's
// "ploopy_btn", CS_FLAG_PLOOPY_BTN): a schematic top-down view of the
// trackball -- 4 top buttons, the ball, 2 bottom buttons -- instead of the
// plain "top-left (hold)" style literal text every other reference-sheet
// leaf would render as here. Seeing which physical button lights up beats
// parsing a text description of its position. Body/ball are drawn as flat
// outlines (matches the rest of the UI's no-gradients, no-rounded-corners
// style); the referenced button is filled in the palette's contrastful
// highlight tone (the same treatment DETAIL's title bar and a selected
// list row already use), the other 5 stay outlined in the normal key
// color so the whole layout still reads at a glance.
#define PLOOPY_BODY_X0   10
#define PLOOPY_BODY_Y0   22
#define PLOOPY_BODY_X1  124
#define PLOOPY_BODY_Y1  225
#define PLOOPY_TOP_Y0    32
#define PLOOPY_TOP_Y1    68
#define PLOOPY_BOT_Y0   195
#define PLOOPY_BOT_Y1   221
#define PLOOPY_BALL_CX   67
#define PLOOPY_BALL_CY  140
#define PLOOPY_BALL_R    48

// Button index -> its rect on screen. 0-3 = top row, far-left to
// far-right; 4 = bottom-left, 5 = bottom-right -- matches the order
// cheatsheets.json's "ploopy_btn" values are documented against, which
// itself matches keymap.c's LAYOUT() argument order for both layers.
static void ploopy_button_rect(uint8_t idx, uint16_t *x0, uint16_t *y0, uint16_t *x1, uint16_t *y1) {
    static const uint16_t top_x0[4] = {16, 42, 68, 94};
    static const uint16_t top_x1[4] = {38, 64, 90, 116};
    if (idx < 4) {
        *x0 = top_x0[idx];
        *x1 = top_x1[idx];
        *y0 = PLOOPY_TOP_Y0;
        *y1 = PLOOPY_TOP_Y1;
    } else {
        *x0 = (idx == 4) ? 16 : 70;
        *x1 = (idx == 4) ? 64 : 118;
        *y0 = PLOOPY_BOT_Y0;
        *y1 = PLOOPY_BOT_Y1;
    }
}

static void draw_ploopy_layout(uint8_t highlight_idx) {
    qp_rect(surface, PLOOPY_BODY_X0, PLOOPY_BODY_Y0, PLOOPY_BODY_X1, PLOOPY_BODY_Y1, HSV_KEY, false);
    qp_circle(surface, PLOOPY_BALL_CX, PLOOPY_BALL_CY, PLOOPY_BALL_R, HSV_KEY, false);

    for (uint8_t i = 0; i < 6; i++) {
        uint16_t x0, y0, x1, y1;
        ploopy_button_rect(i, &x0, &y0, &x1, &y1);
        if (i == highlight_idx) {
            qp_rect(surface, x0, y0, x1, y1, HSV_SELECT_BG, true);
        } else {
            qp_rect(surface, x0, y0, x1, y1, HSV_KEY, false);
        }
    }
}

// Both screens commit to one leaf: RIGHT is the oversized key (the "large
// and bold" view, and the ONLY place the key combo is ever shown -- see
// cs_render_frame()'s dispatch for why this is the right-hand function even
// though it's drawn first here), LEFT keeps the title + full description,
// i.e. which cheat you're looking at. The key picks the biggest of the two
// detail fonts that actually fits this specific string -- most chords are
// 1-4 glyphs and fill most of font_dtl_hi's screen. Longer ones drop to
// font_dtl_lo; if even that doesn't fit (long `literal` strings mostly --
// shell commands, regex, etc.), st->detail_hscroll (h/l) windows through it
// DTL_LO_COLS codepoints at a time instead of it just running off-screen.
static void draw_detail_key(const cs_state_t *st) {
    uint16_t          node = cs_detail_node(st);
    const cs_node_t  *n    = &cs_nodes[node];

    qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, HSV_BG, true);

    char crumb[64];
    cs_breadcrumb(st, crumb, sizeof(crumb), SM_COLS);
    qp_drawtext_recolor(surface, 1, 1, font_sm, crumb, HSV_MUTED, HSV_BG);

    if (n->flags & CS_FLAG_PLOOPY_BTN) {
        uint8_t btn = (uint8_t)((n->flags & CS_PLOOPY_BTN_MASK) >> CS_PLOOPY_BTN_SHIFT);
        draw_ploopy_layout(btn);
        return;
    }

    const char           *key      = n->keys ? n->keys : "";
    painter_font_handle_t font     = font_dtl_hi;
    uint16_t               line_h  = DTL_HI_ROW_H;
    int16_t                kw      = qp_textwidth(font, key);
    if (kw > (int16_t)(UI_LCD_WIDTH - 8)) {
        font   = font_dtl_lo;
        line_h = DTL_LO_ROW_H;
        kw     = qp_textwidth(font, key);
    }

    char        windowed[DTL_LO_COLS * 4 + 1];  // up to 4 bytes/codepoint
    const char *to_draw = key;
    if (kw > (int16_t)(UI_LCD_WIDTH - 8)) {
        utf8_window(key, st->detail_hscroll, DTL_LO_COLS, windowed, sizeof(windowed));
        to_draw = windowed;
        kw      = qp_textwidth(font, to_draw);
    }

    uint16_t kx = (kw < (int16_t)UI_LCD_WIDTH) ? (uint16_t)((UI_LCD_WIDTH - kw) / 2) : 2;
    uint16_t ky = (uint16_t)((UI_LCD_HEIGHT - line_h) / 2);
    if (n->flags & CS_FLAG_LITERAL) {
        qp_drawtext_recolor(surface, kx, ky, font, to_draw, HSV_MUTED, HSV_BG);
    } else {
        qp_drawtext_recolor(surface, kx, ky, font, to_draw, HSV_KEY, HSV_BG);
    }
}

// The "which cheat" screen -- name + description, no key. Left screen.
// The header is deliberately the one high-contrast element here (bright
// bg, near-black text, same treatment as a selected row) since the title
// is the main thing telling you what you're looking at; st->detail_hscroll
// (h/l) shifts its starting character for anything too long to fit at
// once -- titles are plain ASCII (no multi-byte glyphs the way `keys`
// strings have), so a byte offset is safe here without utf8_advance. The
// description is drawn at the same size as the rest of the UI's list rows
// now, so it no longer fits in one screenful for anything but the
// shortest text -- j/k scroll it (st->detail_scroll, clamped in
// cheatsheet_core.c's handle_detail() against the exact same word-wrap
// this draws with). DETAIL no longer lets hjkl navigate the tree the way
// BROWSE's cursor does elsewhere -- this screen is a dead end on purpose.
static void draw_detail_name(const cs_state_t *st) {
    uint16_t          node = cs_detail_node(st);
    const cs_node_t  *n    = &cs_nodes[node];

    qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, HSV_BG, true);

    // Two-row contrastful header: the high-level system this shortcut
    // belongs to (Chrome, tmux, Outlook, ...) on top, the shortcut's own
    // title below it -- so landing on a leaf tells you both "where you
    // are" and "what this is" at a glance, not just the latter. Both rows
    // share font_query (bumped up from font_sm 10.13.2026 -- the system
    // name was noticeably harder to read than everything below it).
    uint16_t header_h = (uint16_t)(QUERY_ROW_H * 2);
    qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, header_h - 1, HSV_SELECT_BG, true);

    char sysbuf[24];
    cs_system_name(node, sysbuf, sizeof(sysbuf));
    // font_query's wider glyphs can run the longest real system name
    // ("telescope.nvim", 14 chars) past the screen edge where font_sm
    // never would have -- fit_text it the same as the title line below.
    char sysfit[24];
    fit_text(font_query, sysbuf, sysfit, sizeof(sysfit), UI_LCD_WIDTH - 2);
    qp_drawtext_recolor(surface, 1, 0, font_query, sysfit, HSV_SELECT_FG, HSV_SELECT_BG);

    size_t      title_len = strlen(n->name);
    uint16_t    skip      = (st->detail_hscroll < title_len) ? st->detail_hscroll : (uint16_t)(title_len > 0 ? title_len - 1 : 0);
    char titlebuf[40];
    fit_text(font_query, n->name + skip, titlebuf, sizeof(titlebuf), UI_LCD_WIDTH - 2);
    qp_drawtext_recolor(surface, 1, QUERY_ROW_H, font_query, titlebuf, HSV_SELECT_FG, HSV_SELECT_BG);

    if (n->desc) {
        draw_desc(n->desc, header_h, CS_DETAIL_VISIBLE_LINES, st->detail_scroll);
    } else {
        for (uint8_t i = 0; i < CS_DETAIL_VISIBLE_LINES; i++) {
            uint16_t y = (uint16_t)(header_h + i * LIST_ROW_H);
            qp_rect(surface, 0, y, UI_LCD_WIDTH - 1, y + LIST_ROW_H - 1, HSV_BG, true);
        }
    }

    uint16_t footer_y = (uint16_t)(header_h + CS_DETAIL_VISIBLE_LINES * LIST_ROW_H);
    qp_rect(surface, 0, footer_y, UI_LCD_WIDTH - 1, footer_y + SM_ROW_H - 1, HSV_BAR, true);
    qp_drawtext_recolor(surface, 1, footer_y, font_sm, "ESC back", HSV_MUTED, HSV_BAR);
}

// ---------------------------------------------------------------- entry --

static bool      force_redraw = true;
static cs_mode_t last_mode    = CS_OFF;
static uint16_t  last_node    = 0;
static uint16_t  last_cursor  = 0;
static uint8_t   last_qlen    = 0xFF;  // never equals a real qlen on first call
static uint8_t   last_detail_scroll  = 0xFF;  // never equals a real value on first call
static uint8_t   last_detail_hscroll = 0xFF;  // never equals a real value on first call
static char      last_query[CS_MAX_QUERY];

void cs_render_enter(void) {
    force_redraw = true;
}

static bool state_changed(const cs_state_t *st) {
    if (force_redraw) return true;
    if (last_mode != st->mode || last_node != st->node || last_cursor != st->cursor || last_qlen != st->qlen) return true;
    if (last_detail_scroll != st->detail_scroll || last_detail_hscroll != st->detail_hscroll) return true;
    return memcmp(last_query, st->query, st->qlen) != 0;
}

static void remember_state(const cs_state_t *st) {
    last_mode           = st->mode;
    last_node           = st->node;
    last_cursor          = st->cursor;
    last_qlen            = st->qlen;
    last_detail_scroll   = st->detail_scroll;
    last_detail_hscroll  = st->detail_hscroll;
    memcpy(last_query, st->query, st->qlen);
    force_redraw = false;
}

// Redraws only when cs_state_t actually changed since the last call --
// i.e. only in response to a keypress, never on a bare timer tick. See the
// file header for why that matters.
void cs_render_frame(const cs_state_t *st) {
    if (!fonts_loaded || !state_changed(st)) return;

    bool left = is_keyboard_left();
    if (st->mode == CS_DETAIL) {
        if (left) {
            draw_detail_name(st);
        } else {
            draw_detail_key(st);
        }
    } else if (st->mode == CS_SEARCH) {
        if (left) {
            draw_search_left(st);
        } else {
            draw_search_right(st);
        }
    } else {
        if (left) {
            draw_current_pane(st);
        } else {
            draw_preview_pane(st);
        }
    }
    qp_surface_draw(surface, lcd, UI_LCD_OFFSET_X, UI_LCD_OFFSET_Y, false);
    remember_state(st);
}
