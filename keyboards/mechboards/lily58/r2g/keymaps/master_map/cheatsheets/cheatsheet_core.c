#include "cheatsheet_core.h"
#include <string.h>
#include <ctype.h>

// ---------------------------------------------------------------- LISTS ---

uint16_t cs_visible_count(const cs_state_t *st) {
    if (st->qlen > 0) return st->nresults;
    if (st->node == CS_ROOT) return CS_TOP_COUNT;
    return cs_nodes[st->node].child_count;
}

uint16_t cs_visible_node(const cs_state_t *st, uint16_t i) {
    if (st->qlen > 0) return st->results[i];
    if (st->node == CS_ROOT) return i;
    return (uint16_t)(cs_nodes[st->node].first_child + i);
}

uint16_t cs_preview_node(const cs_state_t *st) {
    if (cs_visible_count(st) == 0) return CS_ROOT;
    return cs_visible_node(st, st->cursor);
}

uint16_t cs_detail_node(const cs_state_t *st) {
    return cs_preview_node(st);
}

static void clamp_cursor(cs_state_t *st) {
    uint16_t count = cs_visible_count(st);
    if (count == 0) {
        st->cursor = 0;
    } else if (st->cursor >= count) {
        st->cursor = count - 1;
    }
}

// ------------------------------------------------------------- SCROLL ----

uint16_t cs_scroll_for(uint16_t cursor, uint16_t count, uint8_t rows) {
    if (rows == 0 || count <= rows) return 0;
    uint16_t max_scroll = (uint16_t)(count - rows);
    if (cursor < rows / 2) return 0;
    uint16_t scroll = (uint16_t)(cursor - rows / 2);
    return scroll > max_scroll ? max_scroll : scroll;
}

// --------------------------------------------------------- BREADCRUMB ----

void cs_breadcrumb(const cs_state_t *st, char *out, uint16_t n, uint8_t cols) {
    if (n == 0) return;
    if (st->node == CS_ROOT) {
        size_t len = strlen("Cheatsheets");
        if (len >= n) len = n - 1;
        memcpy(out, "Cheatsheets", len);
        out[len] = '\0';
        return;
    }

    // Walk up to the root collecting ancestor node indices, closest first.
    uint16_t chain[CS_MAX_DEPTH];
    uint8_t  chain_len = 0;
    uint16_t node       = st->node;
    while (node != CS_ROOT && chain_len < CS_MAX_DEPTH) {
        chain[chain_len++] = node;
        node = cs_nodes[node].parent;
    }

    // Build root-to-leaf, separated by " > ".
    char    buf[256];
    size_t  pos = 0;
    for (int8_t i = (int8_t)chain_len - 1; i >= 0 && pos < sizeof(buf); i--) {
        const char *name = cs_nodes[chain[i]].name;
        size_t      nlen = strlen(name);
        if (pos > 0 && pos + 3 < sizeof(buf)) {
            buf[pos++] = ' ';
            buf[pos++] = '>';
            buf[pos++] = ' ';
        }
        if (pos + nlen >= sizeof(buf)) nlen = sizeof(buf) - pos - 1;
        memcpy(buf + pos, name, nlen);
        pos += nlen;
    }
    buf[pos] = '\0';

    // Truncate from the LEFT with a leading "..." if it doesn't fit cols.
    if (pos > cols && cols > 3) {
        size_t keep  = cols - 3;
        size_t start = pos - keep;
        size_t outlen = 0;
        if (outlen + 3 < n) { memcpy(out, "...", 3); outlen = 3; }
        size_t avail = n - 1 - outlen;
        if (keep > avail) keep = avail;
        memcpy(out + outlen, buf + start, keep);
        out[outlen + keep] = '\0';
    } else {
        size_t len = pos;
        if (len >= n) len = n - 1;
        memcpy(out, buf, len);
        out[len] = '\0';
    }
}

void cs_system_name(uint16_t node, char *out, uint16_t n) {
    if (n == 0) return;

    // Walk up to the root; chain[0] = immediate parent, chain[1] =
    // grandparent, ..., chain[chain_len-1] = top-level category.
    uint16_t chain[CS_MAX_DEPTH];
    uint8_t  chain_len = 0;
    uint16_t p         = cs_nodes[node].parent;
    while (p != CS_ROOT && chain_len < CS_MAX_DEPTH) {
        chain[chain_len++] = p;
        p = cs_nodes[p].parent;
    }

    // The top-level category is always chain's last entry (or the node
    // itself, if it has no ancestors at all) -- checked first since the
    // macOS exception overrides grandparent-based naming at any depth.
    const char *top_name = (chain_len > 0) ? cs_nodes[chain[chain_len - 1]].name
                                            : cs_nodes[node].name;
    bool is_macos = (strcmp(top_name, "macOS") == 0);

    const char *name;
    if (is_macos) {
        name = top_name;
    } else if (chain_len >= 2) {
        name = cs_nodes[chain[1]].name;  // grandparent, fixed distance from the leaf
    } else if (chain_len == 1) {
        name = cs_nodes[chain[0]].name;  // parent is itself the top-level category
    } else {
        name = cs_nodes[node].name;  // top-level node itself has no ancestor at all
    }

    size_t len = strlen(name);
    if (len >= n) len = n - 1;
    memcpy(out, name, len);
    out[len] = '\0';
}

// ----------------------------------------------------------- SEARCH ------

static bool in_scope(uint16_t i, uint16_t scope_node) {
    if (scope_node == CS_ROOT) return true;
    uint16_t p = cs_nodes[i].parent;
    for (uint8_t hops = 0; hops < CS_MAX_DEPTH; hops++) {
        if (p == scope_node) return true;
        if (p == CS_ROOT) return false;
        p = cs_nodes[p].parent;
    }
    return false;
}

// Greedy forward subsequence match of `tok` (lowercase, tok_len chars)
// within `hay` (lowercase), starting the very first character at `anchor`.
// Returns false if the rest of `tok` isn't found as a subsequence after it.
static bool match_from(const char *tok, uint8_t tok_len, const char *hay, int hay_len,
                        int anchor, int16_t *out_score, int *out_span) {
    int16_t score        = (anchor == 0) ? 10 : 0;
    if (anchor > 0 && hay[anchor - 1] == ' ') score += 8;
    int first_pos    = anchor;
    int last_pos     = anchor;
    int prev_matched = anchor;
    int hpos         = anchor + 1;

    for (uint8_t ti = 1; ti < tok_len; ti++) {
        char c     = tok[ti];
        bool found = false;
        for (; hpos < hay_len; hpos++) {
            if (hay[hpos] == c) {
                found    = true;
                last_pos = hpos;
                if (hpos > 0 && hay[hpos - 1] == ' ') score += 8;
                if (hpos == prev_matched + 1) score += 4;
                prev_matched = hpos;
                hpos++;
                break;
            }
        }
        if (!found) return false;
    }
    score -= (int16_t)(last_pos - first_pos);
    *out_score = score;
    *out_span  = last_pos - first_pos;
    return true;
}

// Subsequence match of `tok` within `hay`, trying occurrences of the first
// character as the anchor (up to MATCH_MAX_ANCHORS of them) and keeping the
// best-scoring result.
//
// Naive greedy-leftmost matching (always anchoring on the FIRST occurrence
// of tok[0] anywhere in hay) is wrong whenever that letter also appears
// earlier as a decoy: e.g. searching "swap" against a haystack containing
// both "shell" and "swap" would anchor on the 's' in "shell", then hunt for
// 'w' 'a' 'p' far downstream, scoring a huge, mostly-accidental span instead
// of the tight, correct match starting at "swap" itself. Trying more
// candidate anchors for just the first character (not the whole token)
// fixes the ranking, but every anchor tried costs up to O(hay_len) -- for a
// single common letter (most of them) that's every node in the whole tree
// paying that cost on every keystroke, which measurably slowed typing in a
// query down. Capping the anchor count bounds the worst case; in exchange,
// a match that only becomes tight past the Nth occurrence of tok[0] in a
// single haystack (rare -- see the "swap" test in test_cheatsheet.c, which
// this must keep passing) scores as if from its best anchor within the cap
// instead of its true best.
#define MATCH_MAX_ANCHORS 4

// Two passes over candidate anchors, both still bounded by the same shared
// MATCH_MAX_ANCHORS budget: word-boundary occurrences of tok[0] first, then
// mid-word occurrences with whatever budget pass 1 didn't spend. A real
// match in this space-separated haystack (tags/titles/keywords, not prose)
// overwhelmingly starts at a word boundary; a decoy letter buried mid-word
// in an unrelated ancestor tag (e.g. the 'e' in "messengers", or the 'm' in
// "terminal") isn't. Without this split, a long breadcrumb/alias chain full
// of such decoys could burn the entire anchor budget before the search ever
// tried the one anchor that was actually a real match -- concretely, this
// is why "new email" never found the "New message" leaf (its only relevant
// 'e' is in the ancestor alias "email", but "messengers"' three mid-word
// e's exhausted the 4-anchor cap first) until this fix. Mid-word anchors
// still get tried (never fully excluded) so an intentional mid-word/
// abbreviation match like "ulti" against "multiplexer" still works -- they
// just no longer starve out a word-initial match sitting right next to them.
static bool try_anchors(const char *tok, uint8_t tok_len, const char *hay, int hay_len,
                         bool want_word_boundary, uint8_t *tries, bool *any, int16_t *best) {
    for (int a = 0; a + tok_len <= hay_len && *tries < MATCH_MAX_ANCHORS; a++) {
        if (hay[a] != tok[0]) continue;
        bool at_boundary = (a == 0 || hay[a - 1] == ' ');
        if (at_boundary != want_word_boundary) continue;
        (*tries)++;
        int16_t sc;
        int     span;
        if (match_from(tok, tok_len, hay, hay_len, a, &sc, &span)) {
            if (!*any || sc > *best) *best = sc;
            *any = true;
            // A fully-contiguous run (span == tok_len-1) is as tight as any
            // match can get; no later anchor can meaningfully beat it, so
            // stop scanning instead of trying the rest of the cap.
            if (span == tok_len - 1) return true;
        }
    }
    return false;
}

static bool match_token(const char *tok, uint8_t tok_len, const char *hay, int16_t *out_score) {
    int     hay_len = (int)strlen(hay);
    bool    any     = false;
    int16_t best    = 0;
    uint8_t tries   = 0;

    if (!try_anchors(tok, tok_len, hay, hay_len, true, &tries, &any, &best)) {
        try_anchors(tok, tok_len, hay, hay_len, false, &tries, &any, &best);
    }
    if (!any) return false;
    *out_score += best;
    return true;
}

void cs_search(cs_state_t *st) {
    st->nresults = 0;
    if (st->qlen == 0) return;

    // Split the query into up to 4 space-separated lowercase tokens.
    char    tokbuf[CS_MAX_QUERY];
    memcpy(tokbuf, st->query, st->qlen);
    for (uint8_t i = 0; i < st->qlen; i++) tokbuf[i] = (char)tolower((unsigned char)tokbuf[i]);

    const char *tok_ptr[4];
    uint8_t     tok_len[4];
    uint8_t     ntok = 0;
    uint8_t     start = 0;
    for (uint8_t i = 0; i <= st->qlen && ntok < 4; i++) {
        if (i == st->qlen || tokbuf[i] == ' ') {
            if (i > start) {
                tok_ptr[ntok] = &tokbuf[start];
                tok_len[ntok] = (uint8_t)(i - start);
                ntok++;
            }
            start = (uint8_t)(i + 1);
        }
    }
    if (ntok == 0) return;

    uint16_t top_node[CS_MAX_RESULTS];
    int16_t  top_score[CS_MAX_RESULTS];
    uint8_t  ntop = 0;

    for (uint16_t i = 0; i < CS_NODE_COUNT; i++) {
        if (!in_scope(i, st->node)) continue;
        int16_t score = 0;
        bool    ok    = true;
        for (uint8_t t = 0; t < ntok; t++) {
            if (!match_token(tok_ptr[t], tok_len[t], cs_nodes[i].hay, &score)) {
                ok = false;
                break;
            }
        }
        if (!ok) continue;

        // Insertion into a sorted-descending top-N list, tie-break by
        // original index so results are stable across identical scores.
        if (ntop < CS_MAX_RESULTS) {
            uint8_t pos = ntop;
            while (pos > 0 && top_score[pos - 1] < score) pos--;
            for (uint8_t j = ntop; j > pos; j--) {
                top_score[j] = top_score[j - 1];
                top_node[j]  = top_node[j - 1];
            }
            top_score[pos] = score;
            top_node[pos]  = i;
            ntop++;
        } else if (score > top_score[CS_MAX_RESULTS - 1]) {
            uint8_t pos = CS_MAX_RESULTS - 1;
            while (pos > 0 && top_score[pos - 1] < score) pos--;
            for (uint8_t j = CS_MAX_RESULTS - 1; j > pos; j--) {
                top_score[j] = top_score[j - 1];
                top_node[j]  = top_node[j - 1];
            }
            top_score[pos] = score;
            top_node[pos]  = i;
        }
    }

    st->nresults = ntop;
    memcpy(st->results, top_node, ntop * sizeof(uint16_t));
}

void cs_search_flush(cs_state_t *st) {
    if (!st->search_due) return;
    cs_search(st);
    st->search_due = false;
}

// ------------------------------------------------------------- MODES -----

void cs_reset(cs_state_t *st) {
    memset(st, 0, sizeof(*st));
    st->mode  = CS_BROWSE;
    st->node  = CS_ROOT;
    st->dirty = true;
}

static void descend_into(cs_state_t *st, uint16_t target) {
    if (cs_nodes[target].child_count > 0) {
        st->stack[st->depth].node   = st->node;
        st->stack[st->depth].cursor = st->cursor;
        st->depth++;
        st->node   = target;
        st->cursor = 0;
        st->qlen   = 0;
        st->mode   = CS_BROWSE;
    } else {
        st->mode          = CS_DETAIL;
        st->detail_scroll  = 0;
        st->detail_hscroll = 0;
        // cursor already points at `target` via cs_visible_node(cursor);
        // nothing else to change -- DETAIL reads through cs_detail_node().
    }
    st->dirty = true;
}

// Same greedy word-wrap rule cheatsheet_render.c's DETAIL drawing uses,
// but counting lines instead of drawing them -- lets handle_detail() clamp
// j/k scrolling to the real content length without any rendering
// dependency. Keep in sync with render.c's wrapping if that ever changes.
static uint16_t wrap_line_count(const char *text, uint8_t cols) {
    uint16_t lines = 0;
    size_t   pos   = 0;
    size_t   len   = strlen(text);
    while (pos < len) {
        size_t line_len   = 0;
        size_t last_space = 0;
        while (pos + line_len < len && line_len < cols) {
            if (text[pos + line_len] == ' ') last_space = line_len;
            line_len++;
        }
        if (pos + line_len < len && last_space > 0) line_len = last_space;
        lines++;
        pos += line_len;
        while (pos < len && text[pos] == ' ') pos++;
    }
    return lines;
}

static void handle_browse(cs_state_t *st, cs_key_t key, uint8_t mods) {
    (void)mods;
    uint16_t count = cs_visible_count(st);

    if (key.kind == CS_K_DOWN || (key.kind == CS_K_CHAR && key.ch == 'j')) {
        if (count > 0 && st->cursor + 1 < count) st->cursor++;
        st->dirty = true;
    } else if (key.kind == CS_K_UP || (key.kind == CS_K_CHAR && key.ch == 'k')) {
        if (st->cursor > 0) st->cursor--;
        st->dirty = true;
    } else if (key.kind == CS_K_ENTER || (key.kind == CS_K_CHAR && key.ch == 'l')) {
        if (count > 0) descend_into(st, cs_visible_node(st, st->cursor));
    } else if (key.kind == CS_K_BSPC || (key.kind == CS_K_CHAR && key.ch == 'h')) {
        if (st->qlen > 0) {
            st->qlen  = 0;
            st->cursor = 0;
            st->dirty = true;
        } else if (st->depth > 0) {
            st->depth--;
            st->node   = st->stack[st->depth].node;
            st->cursor = st->stack[st->depth].cursor;
            st->dirty  = true;
        }
    } else if (key.kind == CS_K_CHAR && key.ch == 'g') {
        st->cursor = 0;
        st->dirty  = true;
    } else if (key.kind == CS_K_CHAR && key.ch == 'G') {
        if (count > 0) st->cursor = count - 1;
        st->dirty = true;
    } else if (key.kind == CS_K_CHAR && (key.ch == '/' || key.ch == 'i')) {
        st->mode  = CS_SEARCH;
        st->dirty = true;
    } else if (key.kind == CS_K_ESC || (key.kind == CS_K_CHAR && key.ch == 'q')) {
        st->mode  = CS_OFF;
        st->dirty = true;
    }
}

static void handle_search(cs_state_t *st, cs_key_t key, uint8_t mods) {
    uint16_t count = cs_visible_count(st);

    if (key.kind == CS_K_CHAR && key.ch != '\0') {
        if ((mods & CS_MOD_CTRL) && (key.ch == 'j' || key.ch == 'k')) {
            if (key.ch == 'j' && count > 0 && st->cursor + 1 < count) st->cursor++;
            if (key.ch == 'k' && st->cursor > 0) st->cursor--;
            st->dirty = true;
            return;
        }
        if (st->qlen < CS_MAX_QUERY - 1) {
            st->query[st->qlen++] = key.ch;
            st->cursor             = 0;
            // Deferred -- see search_due's comment in cheatsheet_core.h.
            // Host glue calls cs_search_flush() once typing pauses instead
            // of paying for a full-tree scan on every single keystroke.
            st->search_due = true;
            st->dirty = true;
        }
    } else if (key.kind == CS_K_BSPC) {
        if (st->qlen > 0) {
            st->qlen--;
            st->cursor = 0;
            st->search_due = true;
        } else {
            st->mode = CS_BROWSE;
        }
        st->dirty = true;
    } else if (key.kind == CS_K_TAB || key.kind == CS_K_DOWN) {
        bool prev = (key.kind == CS_K_TAB) && (mods & CS_MOD_SHIFT);
        if (!prev && count > 0 && st->cursor + 1 < count) st->cursor++;
        if (prev && st->cursor > 0) st->cursor--;
        st->dirty = true;
    } else if (key.kind == CS_K_UP) {
        if (st->cursor > 0) st->cursor--;
        st->dirty = true;
    } else if (key.kind == CS_K_ENTER) {
        // Unlike the branches above, this acts on a result right now rather
        // than just moving a cursor through whatever's currently on screen
        // -- descending into a stale (pre-debounce) result would be a real
        // correctness bug, not just a display lag, so force the pending
        // search to run first if one is due.
        cs_search_flush(st);
        count = cs_visible_count(st);
        if (count > 0) descend_into(st, cs_visible_node(st, st->cursor));
    } else if (key.kind == CS_K_ESC) {
        st->mode  = CS_BROWSE;
        st->dirty = true;
    }
}

// Generous upper bound for how far h/l can scroll a leaf's title/key text
// horizontally: the longer of the two strings' byte length, minus one so
// at least the final character stays reachable. Byte length rather than
// codepoint count is deliberately loose here -- a `keys` string's
// multi-byte glyphs mean this allows a little more range than strictly
// needed, which is harmless (render.c windows by codepoint and simply
// stops revealing more once a given string's real end is reached; this
// bound only has to be safe, not exact).
static uint16_t detail_max_hscroll(uint16_t node) {
    const cs_node_t *n         = &cs_nodes[node];
    size_t            title_len = strlen(n->name);
    size_t            key_len   = n->keys ? strlen(n->keys) : 0;
    size_t            longer    = title_len > key_len ? title_len : key_len;
    return longer > 1 ? (uint16_t)(longer - 1) : 0;
}

// DETAIL is a dead end on purpose: hjkl no longer navigate the tree here --
// once you're here you're locked onto this one entry. j/k scroll its
// (usually taller-than-the-screen, now that it's drawn in the same size as
// the rest of the UI) description up and down; h/l scroll the title/key
// text horizontally for anything too long to fit at once. The only way out
// is back to BROWSE (Esc/Backspace) -- h no longer doubles as "back", since
// it's now "scroll left".
static void handle_detail(cs_state_t *st, cs_key_t key, uint8_t mods) {
    (void)mods;

    if (key.kind == CS_K_DOWN || (key.kind == CS_K_CHAR && key.ch == 'j')) {
        const char *desc  = cs_nodes[cs_detail_node(st)].desc;
        uint16_t     total = desc ? wrap_line_count(desc, CS_DETAIL_WRAP_COLS) : 0;
        uint16_t     max_scroll = (total > CS_DETAIL_VISIBLE_LINES) ? (uint16_t)(total - CS_DETAIL_VISIBLE_LINES) : 0;
        if (st->detail_scroll < max_scroll) {
            st->detail_scroll++;
            st->dirty = true;
        }
    } else if (key.kind == CS_K_UP || (key.kind == CS_K_CHAR && key.ch == 'k')) {
        if (st->detail_scroll > 0) {
            st->detail_scroll--;
            st->dirty = true;
        }
    } else if (key.kind == CS_K_CHAR && key.ch == 'l') {
        uint16_t max_h = detail_max_hscroll(cs_detail_node(st));
        if (st->detail_hscroll < max_h) {
            uint16_t next     = (uint16_t)(st->detail_hscroll + CS_DETAIL_HSCROLL_STEP);
            st->detail_hscroll = (next < max_h) ? next : max_h;
            st->dirty = true;
        }
    } else if (key.kind == CS_K_CHAR && key.ch == 'h') {
        if (st->detail_hscroll > 0) {
            st->detail_hscroll = (st->detail_hscroll > CS_DETAIL_HSCROLL_STEP)
                                      ? (uint16_t)(st->detail_hscroll - CS_DETAIL_HSCROLL_STEP)
                                      : 0;
            st->dirty = true;
        }
    } else if (key.kind == CS_K_ESC || key.kind == CS_K_BSPC) {
        st->mode  = CS_BROWSE;
        st->dirty = true;
    }
}

void cs_apply_sync(cs_state_t *st, const cs_sync_t *sync) {
    st->mode          = (cs_mode_t)sync->mode;
    st->node          = sync->node;
    st->cursor        = sync->cursor;
    st->qlen           = sync->qlen;
    st->detail_scroll  = sync->detail_scroll;
    st->detail_hscroll = sync->detail_hscroll;
    memcpy(st->query, sync->query, sync->qlen);
    if (st->qlen > 0) {
        cs_search(st);
    } else {
        st->nresults = 0;
    }
    clamp_cursor(st);
}

void cs_key(cs_state_t *st, cs_key_t key, uint8_t mods) {
    switch (st->mode) {
        case CS_BROWSE: handle_browse(st, key, mods); break;
        case CS_SEARCH: handle_search(st, key, mods); break;
        case CS_DETAIL: handle_detail(st, key, mods); break;
        case CS_OFF: break;
    }
    clamp_cursor(st);
}
