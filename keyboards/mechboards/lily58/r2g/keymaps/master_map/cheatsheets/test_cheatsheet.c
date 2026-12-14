// Minimum correctness tests for cheatsheet_core.c, run on the desktop.
// Build:  cc -I. test_cheatsheet.c cheatsheet_core.c cheatsheet_data.c -o test_cheatsheet
// Run:    ./test_cheatsheet
#include <stdio.h>
#include <string.h>
#include "cheatsheet_core.h"

static int failures = 0;

#define CHECK(cond, msg)                                          \
    do {                                                          \
        if (!(cond)) {                                            \
            printf("FAIL: %s (%s:%d)\n", msg, __FILE__, __LINE__); \
            failures++;                                            \
        } else {                                                   \
            printf("ok:   %s\n", msg);                             \
        }                                                          \
    } while (0)

static uint16_t find_child_by_name(uint16_t parent, const char *name) {
    uint16_t first = (parent == CS_ROOT) ? 0 : cs_nodes[parent].first_child;
    uint16_t count  = (parent == CS_ROOT) ? CS_TOP_COUNT : cs_nodes[parent].child_count;
    for (uint16_t i = 0; i < count; i++) {
        uint16_t idx = (uint16_t)(first + i);
        if (strcmp(cs_nodes[idx].name, name) == 0) return idx;
    }
    printf("  (child '%s' not found under node %u)\n", name, parent);
    return CS_ROOT;
}

static void press_char(cs_state_t *st, char c) {
    cs_key_t k = {.kind = CS_K_CHAR, .ch = c};
    cs_key(st, k, 0);
}

static void press(cs_state_t *st, cs_key_kind_t kind) {
    cs_key_t k = {.kind = kind, .ch = 0};
    cs_key(st, k, 0);
}

// -------------------------------------------------------- tree invariants
static void test_tree_invariants(void) {
    bool bounds_ok = true, parent_ok = true, leaf_keys_ok = true, hay_ok = true;
    for (uint16_t i = 0; i < CS_NODE_COUNT; i++) {
        const cs_node_t *n = &cs_nodes[i];
        if (n->child_count > 0) {
            if ((uint32_t)n->first_child + n->child_count > CS_NODE_COUNT) bounds_ok = false;
            for (uint16_t c = 0; c < n->child_count; c++) {
                uint16_t child_idx = (uint16_t)(n->first_child + c);
                if (cs_nodes[child_idx].parent != i) parent_ok = false;
            }
        } else if (n->keys == NULL) {
            leaf_keys_ok = false;
        }
        if (n->hay == NULL) hay_ok = false;
    }
    CHECK(bounds_ok, "every branch's children fall within the array");
    CHECK(parent_ok, "every child's parent field points back correctly");
    CHECK(leaf_keys_ok, "every leaf has non-NULL keys/literal text");
    CHECK(hay_ok, "every node has a haystack");
    CHECK(CS_TOP_COUNT > 0 && CS_TOP_COUNT <= CS_NODE_COUNT, "top-level count sane");
    printf("  checked %d nodes\n", CS_NODE_COUNT);
}

// -------------------------------------------------------------- sync size
static void test_sync_size(void) {
    printf("  sizeof(cs_sync_t) = %zu bytes (RPC default buffer is 32)\n", sizeof(cs_sync_t));
    CHECK(sizeof(cs_sync_t) <= 32, "cs_sync_t fits the default RPC_M2S_BUFFER_SIZE");
}

// ---------------------------------------------------------- navigation ---
static void test_navigation_round_trip(void) {
    cs_state_t st;
    cs_reset(&st);
    CHECK(st.mode == CS_BROWSE && st.node == CS_ROOT, "reset starts at BROWSE/root");

    uint16_t terminal = find_child_by_name(CS_ROOT, "Terminal");
    uint16_t tmux      = find_child_by_name(terminal, "tmux");
    uint16_t windows    = find_child_by_name(tmux, "Windows");

    // Drive the cursor down to Terminal (index 0 at root already == Terminal
    // in this dataset, but walk explicitly in case ordering ever changes).
    while (cs_visible_node(&st, st.cursor) != terminal) press_char(&st, 'j');
    press_char(&st, 'l');
    CHECK(st.node == terminal, "descended into Terminal");

    while (cs_visible_node(&st, st.cursor) != tmux) press_char(&st, 'j');
    press_char(&st, 'l');
    CHECK(st.node == tmux, "descended into tmux");

    while (cs_visible_node(&st, st.cursor) != windows) press_char(&st, 'j');
    press_char(&st, 'l');
    CHECK(st.node == windows, "descended into Windows");

    press_char(&st, 'h');
    CHECK(st.node == tmux, "ascended back to tmux");
    press_char(&st, 'h');
    CHECK(st.node == terminal, "ascended back to Terminal");
    press_char(&st, 'h');
    CHECK(st.node == CS_ROOT, "ascended back to root");
    press_char(&st, 'h');
    CHECK(st.node == CS_ROOT, "ascending at root is a no-op, not a crash");

    // Cursor clamping at list edges.
    cs_reset(&st);
    uint16_t count = cs_visible_count(&st);
    for (uint16_t i = 0; i < count + 5; i++) press_char(&st, 'k');  // over-ascend cursor
    CHECK(st.cursor == 0, "cursor clamped at top of list");
    for (uint16_t i = 0; i < count + 5; i++) press_char(&st, 'j');  // over-descend cursor
    CHECK(st.cursor == count - 1, "cursor clamped at bottom of list");
    press_char(&st, 'g');
    CHECK(st.cursor == 0, "'g' jumps to top");
    press_char(&st, 'G');
    CHECK(st.cursor == count - 1, "'G' jumps to bottom");
}

// ------------------------------------------------------------- DETAIL ----
static void test_detail_mode(void) {
    cs_state_t st;
    cs_reset(&st);
    uint16_t terminal = find_child_by_name(CS_ROOT, "Terminal");
    uint16_t tmux      = find_child_by_name(terminal, "tmux");
    uint16_t windows    = find_child_by_name(tmux, "Windows");
    uint16_t new_window = find_child_by_name(windows, "New window");

    while (cs_visible_node(&st, st.cursor) != terminal) press_char(&st, 'j');
    press_char(&st, 'l');
    while (cs_visible_node(&st, st.cursor) != tmux) press_char(&st, 'j');
    press_char(&st, 'l');
    while (cs_visible_node(&st, st.cursor) != windows) press_char(&st, 'j');
    press_char(&st, 'l');
    while (cs_visible_node(&st, st.cursor) != new_window) press_char(&st, 'j');
    press_char(&st, 'l');
    CHECK(st.mode == CS_DETAIL, "entering a leaf switches to DETAIL");
    CHECK(cs_detail_node(&st) == new_window, "DETAIL shows the leaf we entered");
    CHECK(strcmp(cs_nodes[new_window].keys, "\xE2\x8C\xA5""d c") == 0, "tmux prefix renders as Option+D (real dotfiles override), not stock Ctrl+B");

    press(&st, CS_K_ESC);
    CHECK(st.mode == CS_BROWSE && st.node == windows, "ESC from DETAIL returns to BROWSE at the same list");

    // j/k in DETAIL used to flip between sibling leaves; now they're locked
    // onto this one entry and scroll its description instead. "Swap two
    // panes" has a long enough desc to actually need scrolling.
    press_char(&st, 'h');  // back up from Windows to tmux's own children first
    CHECK(st.node == tmux, "ascended back to tmux to reach a different section");
    uint16_t panes     = find_child_by_name(tmux, "Panes");
    uint16_t swap_panes = find_child_by_name(panes, "Swap two panes");
    while (cs_visible_node(&st, st.cursor) != panes) press_char(&st, 'j');
    press_char(&st, 'l');
    while (cs_visible_node(&st, st.cursor) != swap_panes) press_char(&st, 'j');
    press_char(&st, 'l');
    CHECK(st.mode == CS_DETAIL && cs_detail_node(&st) == swap_panes, "entered DETAIL on Swap two panes");
    CHECK(st.detail_scroll == 0, "scroll starts at 0 on a freshly entered leaf");

    press_char(&st, 'k');
    CHECK(st.detail_scroll == 0, "k does not scroll (or go anywhere) past the top");
    press_char(&st, 'j');
    CHECK(st.mode == CS_DETAIL && cs_detail_node(&st) == swap_panes, "j scrolls, it does not flip to a sibling leaf");
    CHECK(st.detail_scroll == 1, "j scrolled the description down by one line");
    for (int i = 0; i < 20; i++) press_char(&st, 'j');  // hammer past the real end
    uint8_t max_scroll = st.detail_scroll;
    CHECK(max_scroll > 1 && max_scroll < 20, "j clamps at the description's real wrapped-line count, not an arbitrary cap");
    press_char(&st, 'j');
    CHECK(st.detail_scroll == max_scroll, "scrolling stays clamped once at the end");
    press_char(&st, 'k');
    CHECK(st.detail_scroll == max_scroll - 1, "k scrolls back up by one line");

    // h/l: horizontal scroll for long title/key text. 'h' used to double
    // as "exit to BROWSE"; it no longer does, since it's now "scroll left".
    CHECK(st.detail_hscroll == 0, "hscroll starts at 0");
    press_char(&st, 'h');
    CHECK(st.mode == CS_DETAIL && st.detail_hscroll == 0, "h does not exit DETAIL or go negative at the start");
    press_char(&st, 'l');
    CHECK(st.mode == CS_DETAIL && st.detail_hscroll == CS_DETAIL_HSCROLL_STEP, "l scrolls right by a multi-character step instead of exiting or doing nothing");
    for (int i = 0; i < 60; i++) press_char(&st, 'l');  // hammer past the real end
    uint8_t max_hscroll = st.detail_hscroll;
    CHECK(max_hscroll > CS_DETAIL_HSCROLL_STEP && max_hscroll < 60, "l clamps to the longer of the title/key text, not an arbitrary cap");
    press_char(&st, 'l');
    CHECK(st.detail_hscroll == max_hscroll, "hscroll stays clamped once at the end");
    press_char(&st, 'h');
    CHECK(st.detail_hscroll == max_hscroll - CS_DETAIL_HSCROLL_STEP, "h scrolls back left by a multi-character step");

    press(&st, CS_K_ESC);
    CHECK(st.mode == CS_BROWSE, "ESC still exits DETAIL after scrolling");

    // Re-entering DETAIL resets both scroll axes. ESC above left the cursor
    // right back on swap_panes (BROWSE never moves it), so one 'l' re-enters.
    press_char(&st, 'l');
    CHECK(st.mode == CS_DETAIL && cs_detail_node(&st) == swap_panes, "re-entered DETAIL on the same leaf");
    CHECK(st.detail_scroll == 0 && st.detail_hscroll == 0, "re-entering DETAIL resets both scroll axes to 0");

    uint16_t copy_mode  = find_child_by_name(tmux, "Copy Mode");
    uint16_t scroll_half = find_child_by_name(copy_mode, "Scroll up half page");
    CHECK(strcmp(cs_nodes[scroll_half].keys, "\xE2\x8C\x83""u") == 0, "ctrl still renders as the Mac glyph, not '^'");
}

// -------------------------------------------------------------- search ---
static void type_query(cs_state_t *st, const char *q) {
    for (const char *p = q; *p; p++) press_char(st, *p);
    // Production code defers the actual search until typing pauses (see
    // search_due in cheatsheet_core.h) -- flush now so tests can check
    // nresults/results immediately after typing, same as before that change.
    cs_search_flush(st);
}

static void test_search(void) {
    cs_state_t st;
    cs_reset(&st);
    press_char(&st, '/');
    CHECK(st.mode == CS_SEARCH, "'/' enters SEARCH");

    type_query(&st, "tmux win");
    CHECK(st.nresults > 0, "'tmux win' returns results");
    if (st.nresults > 0) {
        uint16_t top       = cs_visible_node(&st, 0);
        bool     under_tmux = false;
        for (uint16_t p = top; p != CS_ROOT; p = cs_nodes[p].parent) {
            if (strcmp(cs_nodes[p].name, "tmux") == 0) under_tmux = true;
        }
        printf("  top result for 'tmux win': %s (%s)\n", cs_nodes[top].name, cs_nodes[top].keys ? cs_nodes[top].keys : "");
        CHECK(under_tmux, "top result for 'tmux win' is a tmux entry");
    }

    // "postgres" should surface psql entries via the branch-level alias
    // ("postgres"/"postgresql"/"pg" on the psql node), proving alias text
    // propagates into every descendant's haystack.
    cs_reset(&st);
    press_char(&st, '/');
    type_query(&st, "postgres");
    bool found_psql = false;
    for (uint16_t i = 0; i < st.nresults; i++) {
        for (uint16_t p = st.results[i]; p != CS_ROOT; p = cs_nodes[p].parent) {
            if (strcmp(cs_nodes[p].name, "psql") == 0) found_psql = true;
        }
    }
    CHECK(found_psql, "'postgres' finds psql entries via the branch alias");

    cs_reset(&st);
    press_char(&st, '/');
    type_query(&st, "cmd");
    CHECK(st.nresults > 0, "'cmd' matches modifier tokens by name, not by glyph");

    // Scoping: search inside yazi should never surface tmux results.
    cs_reset(&st);
    uint16_t terminal = find_child_by_name(CS_ROOT, "Terminal");
    uint16_t yazi       = find_child_by_name(terminal, "yazi");
    while (cs_visible_node(&st, st.cursor) != terminal) press_char(&st, 'j');
    press_char(&st, 'l');
    while (cs_visible_node(&st, st.cursor) != yazi) press_char(&st, 'j');
    press_char(&st, 'l');
    press_char(&st, '/');
    type_query(&st, "window");
    bool leaked_tmux = false;
    for (uint16_t i = 0; i < st.nresults; i++) {
        uint16_t p = st.results[i];
        while (p != CS_ROOT) {
            if (strcmp(cs_nodes[p].name, "tmux") == 0) leaked_tmux = true;
            p = cs_nodes[p].parent;
        }
    }
    CHECK(!leaked_tmux, "scoping inside yazi excludes tmux results");

    // Empty query (all chars backspaced) restores the tree list.
    press(&st, CS_K_BSPC);
    press(&st, CS_K_BSPC);
    press(&st, CS_K_BSPC);
    press(&st, CS_K_BSPC);
    press(&st, CS_K_BSPC);
    press(&st, CS_K_BSPC);
    CHECK(st.qlen == 0, "backspacing the whole query empties it");
    CHECK(cs_visible_count(&st) == cs_nodes[yazi].child_count, "empty query shows yazi's own children again");
}

// -------------------------------------------------------- slave re-derive
static void test_slave_recompute(void) {
    cs_state_t master;
    cs_reset(&master);
    press_char(&master, '/');
    type_query(&master, "swap");

    cs_sync_t sync = {0};
    sync.mode  = master.mode;
    sync.node  = master.node;
    sync.cursor = master.cursor;
    sync.qlen  = master.qlen;
    memcpy(sync.query, master.query, master.qlen);

    cs_state_t slave;
    memset(&slave, 0, sizeof(slave));
    cs_apply_sync(&slave, &sync);

    CHECK(slave.nresults == master.nresults, "slave recomputes the same result count as master");
    bool same = true;
    for (uint16_t i = 0; i < master.nresults; i++) {
        if (slave.results[i] != master.results[i]) same = false;
    }
    CHECK(same, "slave recomputes the identical result list as master");

    bool found_swap = false;
    for (uint16_t i = 0; i < master.nresults; i++) {
        if (strcmp(cs_nodes[master.results[i]].name, "Swap two panes") == 0) found_swap = true;
    }
    CHECK(found_swap, "'swap' finds 'Swap two panes'");
}

// -------------------------------------------------------- system header --
static void test_system_name(void) {
    char buf[32];

    uint16_t terminal = find_child_by_name(CS_ROOT, "Terminal");
    uint16_t tmux       = find_child_by_name(terminal, "tmux");
    uint16_t windows     = find_child_by_name(tmux, "Windows");
    uint16_t new_window  = find_child_by_name(windows, "New window");
    cs_system_name(new_window, buf, sizeof(buf));
    CHECK(strcmp(buf, "tmux") == 0, "system name for a tmux leaf is 'tmux', not 'Terminal' or 'Windows'");

    uint16_t macos    = find_child_by_name(CS_ROOT, "macOS");
    uint16_t win_apps  = find_child_by_name(macos, "Window & Apps");
    uint16_t spotlight = find_child_by_name(win_apps, "Spotlight search");
    cs_system_name(spotlight, buf, sizeof(buf));
    CHECK(strcmp(buf, "macOS") == 0, "system name for a macOS leaf is 'macOS' itself, not the subsection name");

    uint16_t nvim      = find_child_by_name(terminal, "nvim");
    uint16_t vim        = find_child_by_name(nvim, "Vim");
    uint16_t operators  = find_child_by_name(vim, "Operators");
    uint16_t delete_op  = find_child_by_name(operators, "Delete / cut");
    cs_system_name(delete_op, buf, sizeof(buf));
    CHECK(strcmp(buf, "Vim") == 0, "system name for a deeply-nested vim-motion leaf is its own grandparent, 'Vim'");
}

// -------------------------------------------------------- ploopy layout --
static void test_ploopy_flags(void) {
    uint16_t keyboard = find_child_by_name(CS_ROOT, "Keyboard");
    uint16_t ploopy    = find_child_by_name(keyboard, "Ploopy Adept");
    uint16_t buttons    = find_child_by_name(ploopy, "Buttons");
    uint16_t dpi_layer   = find_child_by_name(ploopy, "DPI Layer");

    uint16_t copy = find_child_by_name(buttons, "Copy");
    CHECK(cs_nodes[copy].flags & CS_FLAG_PLOOPY_BTN, "'Copy' is flagged as a Ploopy button leaf");
    CHECK(((cs_nodes[copy].flags & CS_PLOOPY_BTN_MASK) >> CS_PLOOPY_BTN_SHIFT) == 0,
          "'Copy' decodes to button 0 (top-far-left)");

    uint16_t right_click = find_child_by_name(buttons, "Right click");
    CHECK(((cs_nodes[right_click].flags & CS_PLOOPY_BTN_MASK) >> CS_PLOOPY_BTN_SHIFT) == 5,
          "'Right click' decodes to button 5 (bottom-right)");
    CHECK(cs_nodes[right_click].flags & CS_FLAG_LITERAL, "'Right click' still carries CS_FLAG_LITERAL alongside the button index");

    uint16_t dpi_up = find_child_by_name(dpi_layer, "DPI up");
    CHECK(((cs_nodes[dpi_up].flags & CS_PLOOPY_BTN_MASK) >> CS_PLOOPY_BTN_SHIFT) == 2,
          "'DPI up' decodes to button 2 (top-right), same physical button as 'Drag scroll' on layer 0");

    uint16_t terminal = find_child_by_name(CS_ROOT, "Terminal");
    uint16_t tmux       = find_child_by_name(terminal, "tmux");
    uint16_t windows     = find_child_by_name(tmux, "Windows");
    uint16_t new_window  = find_child_by_name(windows, "New window");
    CHECK(!(cs_nodes[new_window].flags & CS_FLAG_PLOOPY_BTN), "an unrelated leaf outside Ploopy Adept is not flagged");
}

int main(void) {
    test_tree_invariants();
    test_sync_size();
    test_navigation_round_trip();
    test_detail_mode();
    test_search();
    test_slave_recompute();
    test_system_name();
    test_ploopy_flags();

    printf("\n%s (%d failures)\n", failures == 0 ? "ALL PASS" : "SOME FAILED", failures);
    return failures == 0 ? 0 : 1;
}
