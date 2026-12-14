// Desktop terminal simulator for the cheatsheet core: exercises the exact
// same state machine and fuzzy matcher the firmware will use, so nav/search
// feel and truncation can be tuned before flashing anything.
//
// Build:  cc -I. sim.c cheatsheet_core.c cheatsheet_data.c -o sim
// Run:    ./sim
// Quit:   q (in BROWSE) or ctrl+c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <termios.h>
#include <unistd.h>
#include "cheatsheet_core.h"

#define ROWS 16
#define COLS 22

static struct termios orig_termios;

static void restore_terminal(void) {
    tcsetattr(STDIN_FILENO, TCSANOW, &orig_termios);
}

static void raw_mode(void) {
    tcgetattr(STDIN_FILENO, &orig_termios);
    atexit(restore_terminal);
    struct termios raw = orig_termios;
    raw.c_lflag &= (tcflag_t)~(ECHO | ICANON | ISIG);
    raw.c_cc[VMIN]  = 1;
    raw.c_cc[VTIME] = 1;  // 0.1s -- lets us tell a lone ESC from an ESC-sequence
    tcsetattr(STDIN_FILENO, TCSANOW, &raw);
}

static void pad_print(const char *s, int width) {
    int len = (int)strlen(s);
    if (len > width) len = width;
    printf("%.*s", len, s);
    for (int i = len; i < width; i++) putchar(' ');
}

static void row_for_node(uint16_t node, char *out, int n) {
    const cs_node_t *nd = &cs_nodes[node];
    if (nd->child_count > 0) {
        snprintf(out, (size_t)n, "\xE2\x96\xB8 %s", nd->name);  // "▸ Name"
    } else if (nd->keys) {
        snprintf(out, (size_t)n, "%-7s %s", nd->keys, nd->name);
    } else {
        snprintf(out, (size_t)n, "%s", nd->name);
    }
}

static void render(const cs_state_t *st) {
    printf("\x1b[2J\x1b[H");

    if (st->mode == CS_DETAIL) {
        uint16_t          node = cs_detail_node(st);
        const cs_node_t  *nd   = &cs_nodes[node];
        char              crumb[128];
        cs_breadcrumb(st, crumb, sizeof(crumb), COLS);
        printf("%s\n\n", crumb);
        printf("    %s\n\n", nd->keys ? nd->keys : "");
        printf("%s\n", nd->name);
        if (nd->desc) printf("%s\n", nd->desc);
        printf("\n[h/ESC back]\n");
        return;
    }

    char left[ROWS][COLS + 1];
    char right[ROWS][COLS + 1];
    for (int i = 0; i < ROWS; i++) { left[i][0] = '\0'; right[i][0] = '\0'; }

    int line = 0;
    char crumb[128];
    cs_breadcrumb(st, crumb, sizeof(crumb), COLS);
    snprintf(left[line++], COLS + 1, "%s", crumb);

    if (st->mode == CS_SEARCH) {
        char qline[COLS + 1];
        snprintf(qline, sizeof(qline), "/%.*s\xE2\x96\x88", st->qlen, st->query);  // trailing block cursor
        snprintf(left[line++], COLS + 1, "%s", qline);
    } else {
        snprintf(left[line++], COLS + 1, "%s", "[/ to search]");
    }

    uint16_t count = cs_visible_count(st);
    uint8_t  rows_for_list = (uint8_t)(ROWS - line - 1);
    uint16_t scroll = cs_scroll_for(st->cursor, count, rows_for_list);

    for (uint8_t r = 0; r < rows_for_list && line < ROWS - 1; r++, line++) {
        uint16_t idx = (uint16_t)(scroll + r);
        if (idx >= count) { left[line][0] = '\0'; continue; }
        uint16_t node = cs_visible_node(st, idx);
        char     text[COLS + 1];
        row_for_node(node, text, sizeof(text));
        if (idx == st->cursor) {
            snprintf(left[line], COLS + 1, ">%s", text);
        } else {
            snprintf(left[line], COLS + 1, " %s", text);
        }
    }

    snprintf(left[ROWS - 1], COLS + 1, "%u/%u  %s", count ? st->cursor + 1 : 0, count,
              st->mode == CS_SEARCH ? "SEARCH" : "BROWSE");

    // Right pane: preview of the highlighted row.
    if (count > 0) {
        uint16_t          pv   = cs_preview_node(st);
        const cs_node_t  *pnd  = &cs_nodes[pv];
        int                rl  = 0;
        if (pnd->child_count > 0) {
            snprintf(right[rl++], COLS + 1, "%s", pnd->name);
            snprintf(right[rl++], COLS + 1, "%u items", pnd->child_count);
            rl++;
            for (uint16_t c = 0; c < pnd->child_count && rl < ROWS; c++, rl++) {
                char text[COLS + 1];
                row_for_node((uint16_t)(pnd->first_child + c), text, sizeof(text));
                snprintf(right[rl], COLS + 1, " %s", text);
            }
        } else {
            snprintf(right[rl++], COLS + 1, "%s", "PREVIEW");
            rl++;
            snprintf(right[rl++], COLS + 1, "  %s", pnd->keys ? pnd->keys : "");
            rl++;
            snprintf(right[rl++], COLS + 1, "%s", pnd->name);
            if (pnd->desc) snprintf(right[rl++], COLS + 1, "%s", pnd->desc);
        }
    }

    for (int i = 0; i < ROWS; i++) {
        pad_print(left[i], COLS);
        printf("  |  ");
        pad_print(right[i], COLS);
        putchar('\n');
    }
}

static cs_key_t read_key(uint8_t *mods) {
    cs_key_t key = {.kind = CS_K_CHAR, .ch = 0};
    *mods         = 0;
    unsigned char c;
    if (read(STDIN_FILENO, &c, 1) != 1) return key;

    if (c == 0x1b) {
        unsigned char seq[2];
        if (read(STDIN_FILENO, &seq[0], 1) != 1) { key.kind = CS_K_ESC; return key; }
        if (seq[0] != '[') { key.kind = CS_K_ESC; return key; }
        if (read(STDIN_FILENO, &seq[1], 1) != 1) { key.kind = CS_K_ESC; return key; }
        switch (seq[1]) {
            case 'A': key.kind = CS_K_UP; break;
            case 'B': key.kind = CS_K_DOWN; break;
            case 'Z': key.kind = CS_K_TAB; *mods = CS_MOD_SHIFT; break;
            default: key.kind = CS_K_ESC; break;
        }
        return key;
    }
    if (c == '\r' || c == '\n') { key.kind = CS_K_ENTER; return key; }
    if (c == 0x7f || c == 0x08) { key.kind = CS_K_BSPC; return key; }
    if (c == '\t') { key.kind = CS_K_TAB; return key; }
    key.kind = CS_K_CHAR;
    key.ch   = (char)c;
    return key;
}

int main(void) {
    raw_mode();
    cs_state_t st;
    cs_reset(&st);
    render(&st);

    while (st.mode != CS_OFF) {
        uint8_t  mods;
        cs_key_t key = read_key(&mods);
        cs_key(&st, key, mods);
        // No real typing-speed concern on a desktop terminal -- flush any
        // deferred search immediately instead of reproducing the firmware's
        // debounce, so this still feels instant for feel-testing.
        cs_search_flush(&st);
        if (st.dirty) {
            render(&st);
            st.dirty = false;
        }
    }
    printf("\x1b[2J\x1b[H");
    return 0;
}
