#pragma once
// Pure C cheatsheet state machine: tree navigation, fuzzy search, mode
// transitions. No QMK includes -- must build and run standalone on the
// desktop (see sim.c) so nav/search feel can be iterated on before flashing.
#include <stdbool.h>
#include <stdint.h>
#include "cheatsheet_data.h"

typedef enum {
    CS_OFF = 0,   // feature inactive; QMK glue owns entering/exiting this
    CS_BROWSE,
    CS_SEARCH,
    CS_DETAIL,
} cs_mode_t;

// Logical key input. Printable characters (including navigation letters
// h/j/k/l/g/G and punctuation) all come through CS_K_CHAR; QMK glue is
// responsible for turning a keycode + mod state into one of these.
typedef enum {
    CS_K_CHAR = 0,
    CS_K_ENTER,
    CS_K_ESC,
    CS_K_BSPC,
    CS_K_TAB,
    CS_K_UP,
    CS_K_DOWN,
} cs_key_kind_t;

typedef struct {
    cs_key_kind_t kind;
    char          ch;  // valid when kind == CS_K_CHAR (already-shifted, e.g. 'G' not 'g')
} cs_key_t;

#define CS_MOD_SHIFT (1u << 0)
#define CS_MOD_CTRL  (1u << 1)

// DETAIL's description word-wraps at this many columns and shows this many
// wrapped lines at once -- render.c's LIST_COLS/its detail-screen row
// budget, mirrored here so core.c can clamp j/k scrolling to the real
// content length without depending on render.c (cheatsheet_core.c stays
// QMK/QP-free). If the on-screen layout ever changes column count or
// visible-line count, update both here and in render.c together.
#define CS_DETAIL_WRAP_COLS     11
#define CS_DETAIL_VISIBLE_LINES  6  // 7 before the header grew a 2nd row for the system name

// h/l in DETAIL jump this many characters per press instead of 1, so
// scrolling to the end of a long title/key string takes a handful of
// presses instead of dozens. Clamped against detail_max_hscroll() the same
// as a single-char step was, just in bigger bites.
#define CS_DETAIL_HSCROLL_STEP   5

// One saved (node, cursor) pair per ascend level, so backing out of a branch
// restores exactly where you were in the parent list.
typedef struct {
    uint16_t node;
    uint16_t cursor;
} cs_frame_t;

typedef struct {
    cs_mode_t mode;
    uint16_t  node;              // current branch; CS_ROOT means "top-level categories"
    uint16_t  cursor;            // index into the current visible list
    uint8_t   depth;             // ascend-stack depth
    cs_frame_t stack[CS_MAX_DEPTH];

    uint8_t  qlen;
    char     query[CS_MAX_QUERY];
    uint16_t results[CS_MAX_RESULTS];
    uint8_t  nresults;
    // True once a query edit (char typed/erased) hasn't been reflected in
    // results/nresults yet. This file has no notion of real elapsed time,
    // so it never clears this on its own timer -- host glue (cs_qmk.c)
    // decides *when* enough of a typing pause has passed to call
    // cs_search_flush(), deferring the actual (expensive, full-tree) scan
    // out of the per-keystroke path. A caller that needs guaranteed-fresh
    // results right now (e.g. before acting on the highlighted entry) must
    // call cs_search_flush() itself first -- see handle_search()'s ENTER
    // case for the one place inside this file that does.
    bool     search_due;

    uint8_t  detail_scroll;   // DETAIL only: wrapped-line offset into the current leaf's desc (j/k)
    uint8_t  detail_hscroll;  // DETAIL only: character offset into the title/key text (h/l)

    bool     dirty;
} cs_state_t;

void     cs_reset(cs_state_t *st);
void     cs_key(cs_state_t *st, cs_key_t key, uint8_t mods);

uint16_t cs_visible_count(const cs_state_t *st);
uint16_t cs_visible_node(const cs_state_t *st, uint16_t i);   // node index of list row i
uint16_t cs_preview_node(const cs_state_t *st);                // node the right/preview pane should show
uint16_t cs_detail_node(const cs_state_t *st);                 // node DETAIL mode is showing (== cursor's node)

// The "app" a given leaf belongs to, for DETAIL's system header (e.g.
// "tmux", "Chrome", "Slack") -- normally the node's grandparent (Terminal >
// tmux > Windows > "New window" -> "tmux"), since that's where this data
// happens to put the actual app/tool regardless of how deep a given
// category nests it (nvim's own vim-motion tables add an extra layer:
// Terminal > nvim > Vim > Operators > leaf -> grandparent is "Vim", not
// "nvim", which is arguably still fine -- "Vim" genuinely is what that
// leaf belongs to). The one deliberate exception is the macOS category,
// which isn't organized by app at all (Window & Apps, Screenshots, etc.
// are just subsections of the OS itself) -- there, the top-level "macOS"
// name is used instead of its grandchild subsection.
void cs_system_name(uint16_t node, char *out, uint16_t n);

// Fills out[0..n) with a printable ASCII breadcrumb ("Terminal > tmux >
// Windows"), truncated from the left with a leading "..." if it would
// exceed cols. Null-terminated, never writes past n.
void cs_breadcrumb(const cs_state_t *st, char *out, uint16_t n, uint8_t cols);

// Pure math, no screen ownership: given a list of `count` rows, a cursor
// position, and how many rows the viewport can show, returns the first
// visible row index such that cursor stays in [scroll, scroll+rows).
uint16_t cs_scroll_for(uint16_t cursor, uint16_t count, uint8_t rows);

void cs_search(cs_state_t *st);  // recompute st->results/nresults from st->query + st->node scope

// Runs cs_search() if (and only if) search_due is set, then clears it.
// Cheap no-op otherwise, so callers can call this unconditionally rather
// than checking search_due themselves first.
void cs_search_flush(cs_state_t *st);

// What crosses the split link. No scroll/detail_node/stack: the slave
// re-derives everything it needs to render (list contents, preview target,
// scroll position) from just these fields, the same way cs_search()
// re-derives results from (node, query) instead of syncing them directly.
typedef struct __attribute__((packed)) {
    uint8_t  mode;
    uint16_t node;
    uint16_t cursor;
    uint8_t  qlen;
    char     query[CS_MAX_QUERY];
    uint8_t  detail_scroll;
    uint8_t  detail_hscroll;
} cs_sync_t;

// Slave side: copy synced fields into a local view and recompute results
// locally so rendering has a normal cs_state_t to read from.
void cs_apply_sync(cs_state_t *st, const cs_sync_t *sync);
