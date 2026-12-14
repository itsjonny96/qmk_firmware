#include "cheatsheet_qmk.h"
#include "cheatsheet_core.h"
#include "cheatsheet_render.h"
#include "layers.h"
#include "transactions.h"
#include <string.h>

static cs_state_t g_state;
static bool       g_active = false;

// SEARCH DEBOUNCE -- cs_search() scans all CS_NODE_COUNT nodes with up to
// 4 query tokens x up to 4 anchor tries each; calling it synchronously on
// every single keystroke (handle_search() used to, see cheatsheet_core.c's
// search_due comment) made fast typing feel laggy. Instead, core.c just
// marks search_due and keeps echoing the query text immediately; this file
// tracks real elapsed time and only pays for the actual scan once typing
// has paused for CS_SEARCH_DEBOUNCE_MS, checked once per screen frame tick
// (cs_qmk_frame(), ~33ms) rather than per keystroke.
#define CS_SEARCH_DEBOUNCE_MS 100
static uint32_t last_edit_time = 0;

bool cs_qmk_active(void) {
    return g_active;
}

// ----------------------------------------------------------- split sync --

static void cs_sync_send(void) {
    if (!is_keyboard_master()) return;
    cs_sync_t data = {0};
    data.mode          = (uint8_t)(g_active ? g_state.mode : CS_OFF);
    data.node          = g_state.node;
    data.cursor        = g_state.cursor;
    data.qlen           = g_state.qlen;
    data.detail_scroll  = g_state.detail_scroll;
    data.detail_hscroll = g_state.detail_hscroll;
    memcpy(data.query, g_state.query, g_state.qlen);
    transaction_rpc_send(RPC_ID_USER_CHEATSHEET_SYNC, sizeof(data), &data);
}

void cs_sync_slave_handler(uint8_t in_buflen, const void *in_data, uint8_t out_buflen, void *out_data) {
    const cs_sync_t *m2s = (const cs_sync_t *)in_data;
    g_active              = (m2s->mode != CS_OFF);
    if (g_active) cs_apply_sync(&g_state, m2s);
}

void cs_qmk_post_init(void) {
    transaction_register_rpc(RPC_ID_USER_CHEATSHEET_SYNC, cs_sync_slave_handler);
}

// -------------------------------------------------------- enter / exit ---

void cs_qmk_enter(void) {
    if (g_active) return;
    g_active = true;
    cs_reset(&g_state);
    // CS_TOGGLE is reached by holding the FN2 thumb key first (LT(_FN2,
    // KC_SPC)), so that key is still physically down right now, mid-hold.
    // Every key gets swallowed from here on (process_record_user returns
    // false while cs_qmk_active()), which also swallows THIS key's eventual
    // release -- and that release is what QMK's own layer-tap handling
    // relies on to call layer_off(_FN2). Left alone, _FN2 (and its RGB
    // ripple) stays stuck on until the key is pressed and released again.
    // Force every momentary layer off now instead of waiting for a release
    // event that may never reach QMK's built-in handling.
    layer_clear();
    clear_mods();
    clear_oneshot_mods();
    layer_on(_CHEAT);
    cs_render_enter();
    cs_sync_send();
}

static void cs_qmk_exit(void) {
    g_active = false;
    layer_off(_CHEAT);
    cs_sync_send();
}

// --------------------------------------------------- keycode -> cs_key_t -

// Shift/Ctrl state is tracked here, not read from QMK's get_mods(): every
// key is swallowed (process_record_user returns false while cs_qmk_active()
// is true), which skips the built-in handling that would normally update
// the real mod state, so KC_LSFT/KC_LCTL presses here would otherwise never
// register anywhere. Search matching is case-insensitive either way (see
// cs_search()'s tolower() pass) -- shift only matters for distinguishing
// 'g' from 'G' in BROWSE and for Shift+Tab in SEARCH.
static bool shift_held = false;
static bool ctrl_held  = false;

static bool translate_key(uint16_t keycode, bool pressed, cs_key_t *out_key, uint8_t *out_mods) {
    if (keycode == KC_LSFT || keycode == KC_RSFT) {
        shift_held = pressed;
        return false;
    }
    if (keycode == KC_LCTL || keycode == KC_RCTL) {
        ctrl_held = pressed;
        return false;
    }
    if (!pressed) return false;  // navigation only acts on presses

    *out_mods = (uint8_t)((shift_held ? CS_MOD_SHIFT : 0) | (ctrl_held ? CS_MOD_CTRL : 0));

    if (keycode >= KC_A && keycode <= KC_Z) {
        char c        = (char)('a' + (keycode - KC_A));
        out_key->kind = CS_K_CHAR;
        out_key->ch   = shift_held ? (char)(c - 32) : c;
        return true;
    }
    if (keycode >= KC_1 && keycode <= KC_9) {
        out_key->kind = CS_K_CHAR;
        out_key->ch   = (char)('1' + (keycode - KC_1));
        return true;
    }

    switch (keycode) {
        case KC_0:    out_key->kind = CS_K_CHAR;  out_key->ch = '0';  return true;
        case KC_ENT:  out_key->kind = CS_K_ENTER; return true;
        case KC_ESC:  out_key->kind = CS_K_ESC;   return true;
        case KC_BSPC: out_key->kind = CS_K_BSPC;  return true;
        case KC_TAB:  out_key->kind = CS_K_TAB;   return true;
        case KC_SPC:  out_key->kind = CS_K_CHAR;  out_key->ch = ' ';  return true;
        case KC_SLSH: out_key->kind = CS_K_CHAR;  out_key->ch = '/';  return true;
        case KC_MINS: out_key->kind = CS_K_CHAR;  out_key->ch = '-';  return true;
        case KC_COMM: out_key->kind = CS_K_CHAR;  out_key->ch = ',';  return true;
        case KC_DOT:  out_key->kind = CS_K_CHAR;  out_key->ch = '.';  return true;
        case KC_SCLN: out_key->kind = CS_K_CHAR;  out_key->ch = ';';  return true;
        case KC_QUOT: out_key->kind = CS_K_CHAR;  out_key->ch = '\''; return true;
        case KC_LBRC: out_key->kind = CS_K_CHAR;  out_key->ch = '[';  return true;
        case KC_RBRC: out_key->kind = CS_K_CHAR;  out_key->ch = ']';  return true;
        case KC_BSLS: out_key->kind = CS_K_CHAR;  out_key->ch = '\\'; return true;
        default: return false;
    }
}

void cs_qmk_key(uint16_t keycode, keyrecord_t *record) {
    cs_key_t key;
    uint8_t  mods = 0;
    if (!translate_key(keycode, record->event.pressed, &key, &mods)) return;

    cs_key(&g_state, key, mods);
    if (g_state.search_due) last_edit_time = timer_read32();
    if (g_state.mode == CS_OFF) {
        cs_qmk_exit();
        return;
    }
    if (g_state.dirty) {
        g_state.dirty = false;
        cs_sync_send();
    }
}

// ------------------------------------------------------------- render ----

void cs_qmk_frame(void) {
    if (!g_active) return;
    if (g_state.search_due && timer_elapsed32(last_edit_time) >= CS_SEARCH_DEBOUNCE_MS) {
        cs_search_flush(&g_state);
    }
    cs_render_frame(&g_state);
}
