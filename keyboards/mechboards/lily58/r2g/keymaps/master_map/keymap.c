#include QMK_KEYBOARD_H
#include "timer.h"
#include <lib/lib8tion/lib8tion.h>
#include "layers.h"
#include "display_custom.h"
#include "rgb_indicators.h"
#include "apple_fn.h"
#include "caps_word_dance.h"
#include "cheatsheets/cheatsheet_qmk.h"

enum tap_dance_index {
  TD_MINS_EQL,
  TD_CW,
  TD_SELD,
};

enum custom_keycodes {
  U_ENT_DELAY = SAFE_RANGE,
  U_UG_R,
  U_UG_G,
  U_UG_B,
  U_SCREEN_TOGGLE,
  U_FN_HOME,
  U_FN_END,
  CS_TOGGLE,
};

// Tap = KC_MINS (-, shift → _), hold = KC_EQL (=, shift → +).
// Shift is read by the OS at the moment the underlying key is registered, so
// no separate shifted-vs-unshifted handling is needed here.
//
// state->pressed reflects the CURRENT event, not which branch fired in
// finished() — by the time reset() runs (on release), it's already false. So
// remember which keycode we actually registered instead of re-deriving it.
static uint16_t mins_eql_registered_kc = KC_NO;

void mins_eql_finished(tap_dance_state_t *state, void *user_data) {
  mins_eql_registered_kc = state->pressed ? KC_EQL : KC_MINS;
  register_code16(mins_eql_registered_kc);
}

void mins_eql_reset(tap_dance_state_t *state, void *user_data) {
  unregister_code16(mins_eql_registered_kc);
}

// CAPS WORD DANCE — CW_TOGG's old slot is now TD(TD_CW): 1/2/3 taps hold
// Caps Word across 1/2/3 words, a hold latches traditional (host) Caps Lock
// (the only way to reach it now — FN1's dedicated KC_CAPS was removed, see
// FN1 layout below), and a later standalone press cancels whichever is
// active. Implementation is shared across all keymaps — see
// users/jonnyjoya/caps_word_dance.h for the full behavior writeup.
bool caps_word_press_user(uint16_t keycode) {
  // TD_MINS_EQL's raw tap-dance keycode isn't KC_MINS/KC_EQL yet at the
  // moment of this press (tap dance hasn't resolved which one it'll
  // register), so the shared continue-list below never matches it — without
  // this, tapping this key (e.g. Shift+tap for `_`) broke Caps Word on its
  // own raw keycode alone, same root cause TD(TD_CW) itself needed the fix
  // for. Local to this keymap since TD_MINS_EQL is its own private tap dance.
  if (keycode == TD(TD_MINS_EQL)) return true;
  return cw_dance_caps_word_press(keycode, TD(TD_CW));
}

// SELECT UP/DOWN DANCE — TD_SELD sits on _FN1 where PGDN used to (see FN1
// layout below): tap = LSA(KC_DOWN), double tap = LSA(KC_UP) (Option+Shift
// select-to-next/previous-paragraph). QMK's built-in tap_dance_pair fires
// the 2nd-tap action the instant that second press lands, with no term wait
// at all — so double-tap-for-up is exactly as snappy as physically
// possible; only the single-tap (down) case waits out the tap term to
// confirm no second tap is coming, an acceptable trade for an occasional
// editing key rather than something typed in-flow. No caps_word_press_user
// special-case needed the way TD_MINS_EQL has one above — LSA(KC_DOWN)/
// LSA(KC_UP) aren't in that continue-list, so Caps Word ending when this key
// fires is already the correct behavior, not a bug to work around.
tap_dance_action_t tap_dance_actions[] = {
  [TD_MINS_EQL] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, mins_eql_finished, mins_eql_reset),
  [TD_CW]       = ACTION_TAP_DANCE_FN_ADVANCED(cw_each_tap, cw_finished, NULL),
  [TD_SELD]     = ACTION_TAP_DANCE_DOUBLE(LSA(KC_DOWN), LSA(KC_UP)),
};

// Underglow color at full brightness/peak — live-tweakable on the fly via
// the R/G/B key positions on _FN2 (U_UG_R/U_UG_G/U_UG_B), each bumping its
// channel by UNDERGLOW_RGB_STEP and wrapping 255->0. underglow_heartbeat()
// (below, in LIGHTING) scales this color's brightness up/down for the pulse.
static RGB underglow_base_rgb = {255, 60, 0}; // amber-red default
#define UNDERGLOW_RGB_STEP 16

// DELAYED ENTER — mirrors macOS's caps lock debounce: a light/accidental tap
// is swallowed entirely, only a press held past ENT_DELAY_MS actually sends
// Enter. Register is deferred rather than immediate so a quick tap never
// reaches the host at all.
#define ENT_DELAY_MS 100

static deferred_token ent_delay_token      = INVALID_DEFERRED_TOKEN;
static bool            ent_delay_registered = false;

static uint32_t ent_delay_callback(uint32_t trigger_time, void *cb_arg) {
  register_code(KC_ENT);
  ent_delay_registered = true;
  ent_delay_token       = INVALID_DEFERRED_TOKEN;
  // Caps Word never learns about this key on its own: process_record_kb (and
  // so U_ENT_DELAY's own process_record_user case below, which always
  // returns false to own the deferred-register timing) runs BEFORE
  // process_caps_word in process_record_quantum()'s && chain (quantum.c), so
  // returning false here short-circuits the chain and process_caps_word is
  // never even called for this keycode -- caps_word_press_user()'s
  // continue/break list (caps_word_dance.c) is simply never consulted.
  // Breaking it manually right here, at the moment Enter actually sends
  // (not on every tap -- a swallowed accidental tap below ENT_DELAY_MS never
  // reaches this line at all), matches what a real Enter keypress would've
  // done to Caps Word by default.
  if (is_caps_word_on()) caps_word_off();
  return 0;
}

// Defined below in SPLIT SYNC — forward-declared here since process_record_user
// (this function) needs it and sits earlier in the file.
static void screen_mode_sync_send(bool show_stock);

// apple_fn_arrow() (AP_FN + arrow, used by U_FN_HOME/U_FN_END below) is
// shared across boards now — see users/jonnyjoya/apple_fn.c.

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  // CHEATSHEET — CS_TOGGLE only ever enters (see cs_qmk_enter()'s comment
  // for why it can't double as the exit key); once active, every other key
  // is swallowed and fed to the cheatsheet's own state machine instead of
  // whatever it would normally do. Checked first so nothing below ever
  // fires while browsing.
  if (keycode == CS_TOGGLE) {
    if (record->event.pressed) cs_qmk_enter();
    return false;
  }
  if (cs_qmk_active()) {
    cs_qmk_key(keycode, record);
    return false;
  }

  switch (keycode) {
    case U_ENT_DELAY:
      if (record->event.pressed) {
        ent_delay_registered = false;
        ent_delay_token       = defer_exec(ENT_DELAY_MS, ent_delay_callback, NULL);
      } else {
        if (ent_delay_token != INVALID_DEFERRED_TOKEN) {
          cancel_deferred_exec(ent_delay_token);
          ent_delay_token = INVALID_DEFERRED_TOKEN;
        }
        if (ent_delay_registered) {
          unregister_code(KC_ENT);
          ent_delay_registered = false;
        }
      }
      return false;
    case U_UG_R:
      if (record->event.pressed) underglow_base_rgb.r += UNDERGLOW_RGB_STEP; // wraps 255->0
      return false;
    case U_UG_G:
      if (record->event.pressed) underglow_base_rgb.g += UNDERGLOW_RGB_STEP;
      return false;
    case U_UG_B:
      if (record->event.pressed) underglow_base_rgb.b += UNDERGLOW_RGB_STEP;
      return false;
    case U_SCREEN_TOGGLE:
      if (record->event.pressed) {
        bool now_stock = display_custom_toggle_stock_ui();
        screen_mode_sync_send(now_stock);
      }
      return false;
    case U_FN_HOME: // _FN1, under LCTL's thumb position — AP_FN + Left (macOS Home)
      apple_fn_arrow(record->event.pressed, KC_LEFT);
      return false;
    case U_FN_END: // _FN1, under LALT's thumb position — AP_FN + Right (macOS End)
      apple_fn_arrow(record->event.pressed, KC_RIGHT);
      return false;
    default:
      return true;
  }
}

// HOLD-ON-OTHER-KEY-PRESS — both thumbs: tap=KC_SPC, hold+key=layer.
// Right thumb (big inner key) = LT(_FN1, KC_SPC), left thumb (big inner key) = LT(_FN2, KC_SPC)
//
// Space-cadet-style shifts: tap=bracket, hold(-through-another-key)=Shift.
// Same "true hold" treatment as the thumb keys, and for the same reason —
// Shift gets combined with another key on almost every capital letter, so
// it needs to resolve as a held modifier instantly rather than waiting out
// a term, or typing would feel laggy/miss capitals.
//
// { / } need no custom handling: hold one space-cadet key (resolves to a
// real held LSFT/RSFT) and tap the other before its own hold term elapses —
// its tap action sends KC_LBRC/KC_RBRC as usual, and the OS applies the
// already-held Shift to it, same as standard Shift+[ / Shift+] on any
// keyboard. PGUP and U_ENT_DELAY no longer special-case Shift (removed
// 09.17.2026 — it made Shift+Enter unreachable, since holding either
// space-cadet key and tapping the Enter-key position always produced }
// instead of a real Shift+Enter).
#define SPACE_CADET_SHIFT_TERM 150

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
    // Short term so holding the key ALONE still flips the RGB/screen layer
    // indicator quickly. get_hold_on_other_key_press() below makes hold+key
    // combos resolve instantly regardless of this value, so this only
    // controls how long a solo hold takes to register.
    case LT(_FN1, KC_SPC):
    case LT(_FN2, KC_SPC):
    case MT(MOD_LSFT, KC_LBRC):
    case MT(MOD_RSFT, KC_RBRC):
      return SPACE_CADET_SHIFT_TERM;
    case TD(TD_MINS_EQL):
      return 120;
    default:
      return TAPPING_TERM;
  }
}

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
    case LT(_FN1, KC_SPC):
    case LT(_FN2, KC_SPC):
    case MT(MOD_LSFT, KC_LBRC):
    case MT(MOD_RSFT, KC_RBRC):
      return true;
    default:
      return false;
  }
}

// SPLIT SYNC
// Caps Word's on/off state lives in quantum/caps_word.c as a variable local to
// each half's own firmware image — it is never sent over the split serial link
// on its own, unlike layer_state (SPLIT_LAYER_STATE_ENABLE) or the host caps
// lock LED (SPLIT_LED_STATE_ENABLE). Mirror it manually so the slave half's
// rgb_matrix_indicators_advanced_user sees the same value as the master's.

#ifdef SPLIT_TRANSACTION_IDS_USER
#include "transactions.h"

typedef struct {
  bool caps_word_on;
} caps_word_sync_t;

static bool caps_word_on_synced = false;

static bool caps_word_active(void) {
  return is_keyboard_master() ? is_caps_word_on() : caps_word_on_synced;
}

void caps_word_sync_slave_handler(uint8_t in_buflen, const void *in_data, uint8_t out_buflen, void *out_data) {
  const caps_word_sync_t *m2s = (const caps_word_sync_t *)in_data;
  caps_word_on_synced = m2s->caps_word_on;
}

// SUSPEND SYNC — only the half physically plugged into the host ever sees a
// real USB suspend/wake event; the other half has no USB connection of its
// own (power+data come over the split serial link), so without this it would
// never learn the host slept at all. Its RGB matrix and display_custom.c's
// ghost/screen loop would just keep running untouched all night while the
// USB-connected half goes dark — exactly the "two halves out of sync by
// morning" symptom this fixes. Mirrors caps_word_sync's shape/handler style.
typedef struct {
  bool suspended;
} suspend_sync_t;

static bool remote_rgb_was_enabled = true;

void suspend_sync_slave_handler(uint8_t in_buflen, const void *in_data, uint8_t out_buflen, void *out_data) {
  const suspend_sync_t *m2s = (const suspend_sync_t *)in_data;
  if (m2s->suspended) {
    remote_rgb_was_enabled = rgb_matrix_is_enabled();
    rgb_matrix_set_suspend_state(true);
  } else {
    rgb_matrix_set_suspend_state(false);
    if (remote_rgb_was_enabled) {
      rgb_matrix_enable_noeeprom();
    }
  }
  display_custom_set_suspended(m2s->suspended);
}

// Called from suspend_power_down_user()/suspend_wakeup_init_user() below,
// which QMK re-invokes on a plain USB-suspend half for as long as it stays
// suspended (roughly every 17ms — see platforms/chibios/suspend.c) — so a
// suspended=true send retries on every call until the first one actually
// goes through, rather than betting an entire night on one packet.
static bool suspend_sync_sent = false;

static void suspend_sync_send(bool suspended) {
  if (!is_keyboard_master()) return;
  if (suspended && suspend_sync_sent) return;
  suspend_sync_t data = {.suspended = suspended};
  bool            ok  = transaction_rpc_send(RPC_ID_USER_SUSPEND_SYNC, sizeof(data), &data);
  suspend_sync_sent    = suspended ? ok : false;
}

// SCREEN MODE SYNC — U_SCREEN_TOGGLE (right thumb space, only while FN2 is
// held — see the SCRTOG note on the _FN2 layout below) swaps both screens
// between the custom ghost UI and the stock Mechboards UI (WPM/layers/OS on
// the left half, RGB mode/backlight on the right — see
// display_custom_set_stock_ui() in display_custom.c). Only the half that
// actually receives the keypress knows to toggle; the other half needs to
// be told explicitly, same reasoning as suspend sync above, just triggered
// by a keypress instead of a USB event.
typedef struct {
  bool show_stock;
} screen_mode_sync_t;

void screen_mode_sync_slave_handler(uint8_t in_buflen, const void *in_data, uint8_t out_buflen, void *out_data) {
  const screen_mode_sync_t *m2s = (const screen_mode_sync_t *)in_data;
  display_custom_set_stock_ui(m2s->show_stock);
}

static void screen_mode_sync_send(bool show_stock) {
  if (!is_keyboard_master()) return;
  screen_mode_sync_t data = {.show_stock = show_stock};
  transaction_rpc_send(RPC_ID_USER_SCREEN_MODE_SYNC, sizeof(data), &data);
}

void keyboard_post_init_user(void) {
  transaction_register_rpc(RPC_ID_USER_CAPSWORD_SYNC, caps_word_sync_slave_handler);
  transaction_register_rpc(RPC_ID_USER_SUSPEND_SYNC, suspend_sync_slave_handler);
  transaction_register_rpc(RPC_ID_USER_SCREEN_MODE_SYNC, screen_mode_sync_slave_handler);
  display_custom_init();
  cs_qmk_post_init();
}

// IDLE SUSPEND — real USB suspend detection (suspend_power_down_user() below)
// has proven unreliable in practice, so this is a fallback that doesn't
// depend on the host ever signaling suspend at all: last_input_activity_elapsed()
// (QMK core, matrix + encoder + pointing device) tracks real input directly,
// and once IDLE_SUSPEND_MS passes with none, this calls the exact same
// suspend_power_down_user()/suspend_wakeup_init_user() hooks a real USB
// event would — same RGB/display/split-sync behavior either way. Typing
// (or turning an encoder) always drops last_input_activity_elapsed() back
// near 0 on the very next housekeeping tick, which fires the wake branch.
// idle_suspend_active just remembers which of the two calls we last made, so
// each only fires once per transition rather than every tick.
#define IDLE_SUSPEND_MS (15UL * 60UL * 1000UL)
static bool idle_suspend_active = false;

void housekeeping_task_user(void) {
  if (is_keyboard_master()) {
    static uint32_t last_sync  = 0;
    static bool     last_state = false;
    bool            state      = is_caps_word_on();
    if (state != last_state || timer_elapsed32(last_sync) > 500) {
      caps_word_sync_t data = {.caps_word_on = state};
      if (transaction_rpc_send(RPC_ID_USER_CAPSWORD_SYNC, sizeof(data), &data)) {
        last_state = state;
        last_sync  = timer_read32();
      }
    }

    if (!idle_suspend_active && last_input_activity_elapsed() > IDLE_SUSPEND_MS) {
      idle_suspend_active = true;
      suspend_power_down_user();
    } else if (idle_suspend_active && last_input_activity_elapsed() <= IDLE_SUSPEND_MS) {
      idle_suspend_active = false;
      suspend_wakeup_init_user();
    }
  }
}
#else
static bool caps_word_active(void) {
  return is_caps_word_on();
}
static void suspend_sync_send(bool suspended) {}
static void screen_mode_sync_send(bool show_stock) {}
#endif

// LIGHTING
// set_layer_ripple()/caps_word_chevrons_downward()/caps_chevrons_upward() are
// shared across boards now — see users/jonnyjoya/rgb_indicators.c.

// Underglow LEDs (flags: 2 in keyboard.json) sit on the same chain as the
// per-key LEDs but are driven independently of RM_TOGG/RM_NEXT/etc. so the
// per-key effect selection never touches them. Default: a two-beat amber-red
// "heartbeat" pulse. Layer changes and caps lock override that with a solid
// indicator color.

#define HEARTBEAT_BASE_SCALE  12   // resting glow between beats
#define HEARTBEAT_PEAK1_SCALE 255  // primary beat ("lub")
#define HEARTBEAT_PEAK2_SCALE 170  // echo beat ("dub"), softer than the first
#define HEARTBEAT_BEAT1_LEN 140
#define HEARTBEAT_GAP_LEN   90
#define HEARTBEAT_BEAT2_LEN 120
// Rest fills out whatever's left of the cycle to hit 40bpm (60000ms / 40 = 1500ms/beat).
#define HEARTBEAT_REST_LEN  (1500 - HEARTBEAT_BEAT1_LEN - HEARTBEAT_GAP_LEN - HEARTBEAT_BEAT2_LEN)
#define HEARTBEAT_PERIOD    (HEARTBEAT_BEAT1_LEN + HEARTBEAT_GAP_LEN + HEARTBEAT_BEAT2_LEN + HEARTBEAT_REST_LEN)

// Linear rise-then-fall envelope from `base` up to `peak` and back, over a
// window `len` ms long, at position `local_phase` within that window.
static uint8_t heartbeat_triangle(uint16_t local_phase, uint16_t len, uint8_t base, uint8_t peak) {
  uint16_t half = len / 2;
  if (local_phase < half) {
    return base + (uint8_t)(((uint32_t)(peak - base) * local_phase) / half);
  } else {
    return peak - (uint8_t)(((uint32_t)(peak - base) * (local_phase - half)) / half);
  }
}

static void underglow_heartbeat(uint8_t led_min, uint8_t led_max) {
  uint16_t phase = (uint16_t)(timer_read() % HEARTBEAT_PERIOD);
  uint8_t  scale;

  if (phase < HEARTBEAT_BEAT1_LEN) {
    scale = heartbeat_triangle(phase, HEARTBEAT_BEAT1_LEN, HEARTBEAT_BASE_SCALE, HEARTBEAT_PEAK1_SCALE);
  } else if (phase < HEARTBEAT_BEAT1_LEN + HEARTBEAT_GAP_LEN) {
    scale = HEARTBEAT_BASE_SCALE;
  } else if (phase < HEARTBEAT_BEAT1_LEN + HEARTBEAT_GAP_LEN + HEARTBEAT_BEAT2_LEN) {
    scale = heartbeat_triangle(phase - HEARTBEAT_BEAT1_LEN - HEARTBEAT_GAP_LEN, HEARTBEAT_BEAT2_LEN, HEARTBEAT_BASE_SCALE, HEARTBEAT_PEAK2_SCALE);
  } else {
    scale = HEARTBEAT_BASE_SCALE;
  }

  uint8_t r = (uint8_t)(((uint16_t)underglow_base_rgb.r * scale) / 255);
  uint8_t g = (uint8_t)(((uint16_t)underglow_base_rgb.g * scale) / 255);
  uint8_t b = (uint8_t)(((uint16_t)underglow_base_rgb.b * scale) / 255);

  for (uint8_t i = led_min; i < led_max; i++) {
    if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_UNDERGLOW)) {
      rgb_matrix_set_color(i, r, g, b);
    }
  }
}

static void underglow_solid(uint8_t led_min, uint8_t led_max, uint8_t r, uint8_t g, uint8_t b) {
  for (uint8_t i = led_min; i < led_max; i++) {
    if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_UNDERGLOW)) {
      rgb_matrix_set_color(i, r, g, b);
    }
  }
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
  if (get_highest_layer(layer_state) == _FN1) {
    set_layer_ripple(led_min, led_max, 0, 255, 0);
    underglow_solid(led_min, led_max, RGB_GREEN);
  }
  if (get_highest_layer(layer_state) == _FN2) {
    set_layer_ripple(led_min, led_max, 0, 0, 255);
    underglow_solid(led_min, led_max, RGB_BLUE);
  }
  if (get_highest_layer(layer_state) == _BASE) {
    underglow_heartbeat(led_min, led_max);
  }

  if (caps_word_active()) {
    caps_word_chevrons_downward(led_min, led_max);
  } else {
    if (host_keyboard_led_state().caps_lock) {
      caps_chevrons_upward(led_min, led_max);
      underglow_solid(led_min, led_max, RGB_RED);
    }
  }

  return true;
}

static bool rgb_was_enabled = true;

void suspend_power_down_user(void) {
  rgb_was_enabled = rgb_matrix_is_enabled();
  rgb_matrix_set_suspend_state(true);
  display_custom_set_suspended(true);
  suspend_sync_send(true);
}

void suspend_wakeup_init_user(void) {
  rgb_matrix_set_suspend_state(false);
  if (rgb_was_enabled) {
    rgb_matrix_enable_noeeprom();
  }
  display_custom_set_suspended(false);
  suspend_sync_send(false);
}

// AEROSPACE PASSTHROUGH FOR UNICODE INPUT
// FN2's tree-drawing keys (Y/H/J/N, see FN2 layout comment below) send
// Option+hex-digits -- macOS's own Unicode Hex Input mechanism, see
// quantum/unicode/unicode.c. The AeroSpace window manager binds alt-1..6 and
// alt-b/alt-c as global workspace-switch hotkeys, which claims those exact
// hex digits before they ever reach a text field, breaking every one of
// these characters (all 4 contain at least one of 2/5/1/4/B/C). AeroSpace's
// hotkeys are plain Carbon RegisterEventHotKey registrations (soffes/HotKey
// under the hood, not a catch-all CGEventTap) scoped per active binding
// mode, so switching to a mode with zero alt-digit/alt-letter bindings
// (~/dotfiles/aerospace/.aerospace.toml's [mode.unicode.binding]) genuinely
// unregisters those combos for the duration -- not just "ignored", fully
// unclaimed, so the OS treats Option+hex as an ordinary keystroke again.
//
// unicode_input_start()/unicode_input_finish() are __attribute__((weak)) in
// unicode.c specifically so a keymap can replace them outright; this
// override reproduces the default's mod-clearing/Option-hold behavior and
// brackets it with an alt-shift-u tap (AeroSpace: mode unicode / mode main).
// Runs once per UC() keypress (register_unicode() calls start() once,
// sends every hex digit, then finish()) -- typing several of these keys in
// a row round-trips the mode switch that many times, trivial overhead for
// a deliberate keypress. [mode.unicode.binding]'s esc is a manual escape
// hatch in case a macro ever gets interrupted mid-sequence.
static uint8_t uc_saved_mods;

void unicode_input_start(void) {
  uc_saved_mods = get_mods();
  clear_mods();
  clear_weak_mods();
  tap_code16(LSA(KC_U));           // AeroSpace: mode unicode
  wait_ms(40);
  register_code(UNICODE_KEY_MAC);  // hold Option
  wait_ms(UNICODE_TYPE_DELAY);
}

void unicode_input_finish(void) {
  unregister_code(UNICODE_KEY_MAC);
  wait_ms(UNICODE_TYPE_DELAY);
  tap_code16(LSA(KC_U));           // AeroSpace: mode main
  set_mods(uc_saved_mods);
}

// KEYMAP
// clang-format off

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

/* BASE
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | GESC |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |-/(=) |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  |  \   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |CW_TOG|   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  '   |
 * |------+------+------+------+------+------| PGDN  |    |ENT(dly)------+------+------+------+------+------|
 * |[/LSft|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |]/RSft|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *                   | LCTL | LALT | LGUI | /Space  /       \Space \  |RAlt  |BackSP| RCTL |
 *                   |      |      |      |/(FN2)  /         \(FN1) \ |      |      |      |
 *                   `----------------------------'           '------''--------------------'
 *                    Left Encoder Press (MUTE)                          Right Encoder Press (MPLY)
 *
 * Combo: Z+X+C together → macOS Lock Screen (Ctrl+Cmd+Q)
 * ENT(dly): Enter only registers if held past ENT_DELAY_MS (100ms) — a quick/accidental tap is ignored
 * CW_TOG (TD_CW) here (not FN1) so Caps Word is one tap away on base — see
 * CAPS WORD DANCE above: 1/2/3 taps = Caps Word held across 1/2/3 words,
 * hold = traditional Caps Lock (FN1's old dedicated CAPS key is gone, this
 * is the only path to it now), a later standalone tap cancels whichever of
 * those is active.
 * [/LSft, ]/RSft: space-cadet-style shifts — tap alone sends [ / ], held (or
 * combined with typing) is Shift. See the HOLD-ON-OTHER-KEY-PRESS comment
 * above for the tap-hold tuning and how holding one and tapping the other
 * gives { / } for free — PGDN/ENT(dly) no longer special-case Shift.
 *
 * PGDN/PGUP live on this one physical position across two layers: BASE
 * (here) sends PGDN, FN2 (held via the left thumb) sends PGUP instead — see
 * FN2's own comment below. FN1's copy of this same position used to be
 * PGDN; it's now LSA(KC_DOWN) (Option+Shift+Down), see FN1 below.
 */
 [_BASE] = LAYOUT(
  QK_GESC,  KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                     KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    TD(TD_MINS_EQL),
  KC_TAB,   KC_Q,   KC_W,    KC_E,    KC_R,    KC_T,                     KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
  TD(TD_CW), KC_A,  KC_S,    KC_D,    KC_F,    KC_G,                     KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
  MT(MOD_LSFT, KC_LBRC), KC_Z, KC_X, KC_C, KC_V, KC_B, KC_PGDN, U_ENT_DELAY, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, MT(MOD_RSFT, KC_RBRC),
                  KC_LCTL, KC_LALT, KC_LGUI, LT(_FN2, KC_SPC), LT(_FN1, KC_SPC), KC_RALT, KC_BSPC, KC_RCTL,
                  //Left Encoder Press                                                  Right Encoder Press
                  KC_MUTE,                                                                         KC_MPLY
),

/* FN1 (green ripple) — nav, media, RGB — held via right thumb space
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |  GRV | BRI- | BRI+ |      | SELL | SELR |                    |      |      |      | MPRV | MNXT | VOL+ |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |  Up  |      |      |      |                    |      |      |      |      | MPLY | VOL- |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      | Left | Down |Right |      |      |-------.    ,-------|      |      |      |      |      |      |
 * |------+------+------+------+------+------| SELD  |    |       |------+------+------+------+------+------|
 * | PREV | HUE- | SAT- | VAL- |      |      |-------|    |-------|RGBTOG| NEXT | HUE+ | SAT+ | VAL+ |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *                   |FN_HOME|FN_END|      | /      /       \      \  |      |BackSP|      |
 *                   |      |      |      |/       /         \      \ |      |      |      |
 *                   `----------------------------'           '------''--------------------'
 *
 * FN_HOME/FN_END sit under _BASE's LCTL/LALT thumb keys — AP_FN + Left/Right,
 * mimicking a real Apple keyboard's Fn+Left/Fn+Right (macOS Home/End). See
 * apple_fn_arrow() above. The other three thumb mods (LGUI/RAlt/RCtrl) stay
 * transparent so mod+FN1+key combos elsewhere on this layer still work.
 *
 * SELL/SELR sit under _BASE's 4/5 keys — LSA(KC_LEFT)/LSA(KC_RIGHT), i.e.
 * Left Option + Left Shift held, tapping Left/Right — macOS's select-word-
 * left/right shortcut. QMK sends held mods + tap as a single keycode, so no
 * custom macro code is needed for this.
 *
 * SELD sits where PGDN used to (_BASE's PGDN/ENT(dly)-row extra key) —
 * TD(TD_SELD): tap = LSA(KC_DOWN), double tap = LSA(KC_UP), the same
 * Option+Shift treatment as SELL/SELR but Down/Up instead of Left/Right
 * (macOS select-to-next/previous-paragraph in most Cocoa text views). See
 * the SELECT UP/DOWN DANCE comment above tap_dance_actions[] for why double
 * tap needs no special latency handling. PGDN itself moved to _BASE
 * directly; its old FN1 slot was free, so this is a net-new binding, not a
 * replacement of something still in use elsewhere.
 *
 * Traditional Caps Lock used to live here (KC_CAPS) — it's now reached by
 * holding _BASE's CW_TOG (TD_CW) instead, see CAPS WORD DANCE above, so this
 * position is transparent (falls through to _BASE's TD(TD_CW) while FN1 is held).
 */
[_FN1] = LAYOUT(
  KC_GRV,  KC_BRID, KC_BRIU, _______, LSA(KC_LEFT), LSA(KC_RIGHT),         _______, _______, _______, KC_MPRV, KC_MNXT, KC_VOLU,
  _______, _______, KC_UP,   _______, _______, _______,                   _______, _______, _______, _______, KC_MPLY, KC_VOLD,
  _______, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,                   _______, _______, _______, _______, _______, _______,
  RM_PREV, RM_HUED, RM_SATD, RM_VALD, _______, _______, TD(TD_SELD), _______, RM_TOGG, RM_NEXT, RM_HUEU, RM_SATU, RM_VALU, _______,
                    U_FN_HOME, U_FN_END, _______, _______, _______, _______, _______, _______,
                             _______,                                                                _______
),

/* FN2 (blue ripple) — F-keys only — held via left thumb space
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |  GRV |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  | F10  |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      | F11  | F12  |      | UG_R |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |      |      |      | UG_G |-------.    ,-------|      |      |      |      |      |      |
 * |------+------+------+------+------+------| PGUP  |    |       |------+------+------+------+------+------|
 * |      |      |      |      |      | UG_B |-------|    |-------|      |      |      |      |      |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *                   |      |      |      | /SCRTOG /       \      \  |      |      |      |
 *                   |      |      |      |/(tap)  /         \      \ |      |      |      |
 *                   `----------------------------'           '------''--------------------'
 * UG_R/UG_G/UG_B sit at the R/G/B key positions — each tap bumps that underglow
 * color channel by UNDERGLOW_RGB_STEP (16), wrapping 255→0, for on-the-fly tweaking.
 *
 * The two middle "bracket" keys are transparent here now — [ / ] live on the
 * base layer's space-cadet shifts (MT(MOD_LSFT/RSFT, KC_LBRC/KC_RBRC)), and
 * { / } come from holding one of those and tapping the other (ordinary
 * Shift+[ / Shift+] via the OS) — so FN2 no longer needs its own copies.
 *
 * SCRTOG (U_SCREEN_TOGGLE): the RIGHT thumb space key's own LT(_FN1, KC_SPC)
 * is overridden here (not transparent, unlike every other key on this
 * layer) so that while FN2 is held (left space down), TAPPING right space
 * swaps both screens between the ghost UI and the stock Mechboards UI
 * (WPM/layers/OS left, RGB mode/backlight right) instead of sending a space
 * or momentarily entering FN1 — see display_custom_set_stock_ui() in
 * display_custom.c. Holding right space alone (FN2 not held) is unaffected;
 * this only fires from underneath an active FN2 hold.
 *
 * CS_TOGGLE sits at the `/` position (right hand, was transparent -> BASE's
 * KC_SLSH) — FN2 + / enters the on-board cheatsheet browser. See
 * cheatsheets/ for the feature itself and the _CHEAT layer below for what
 * takes over the keyboard while it's active.
 *
 * PGUP sits at _BASE's PGDN/ENT(dly)-row extra key — the inverse of BASE's
 * own PGDN at the same physical position, so holding FN2 (left thumb space)
 * flips that one key from PGDN to PGUP instead of adding a new one.
 *
 * TREE-DRAWING UNICODE KEYS — Y/H/J/N positions send box-drawing characters
 * for ASCII-tree-style diagrams: Y=│ (vertical, U+2502), H=├ (branch,
 * U+251C), J=─ (horizontal, U+2500), N=└ (last branch, U+2514). Uses QMK's
 * Basic Unicode input (UC(), UNICODE_ENABLE in rules.mk — covers up to
 * U+7FFF, plenty for this). Requires macOS's "Unicode Hex Input" source
 * (System Settings -> Keyboard -> Input Sources) to be added AND active —
 * see UNICODE_SELECTED_MODES in config.h.
 *
 * AeroSpace collision (worked around, see AEROSPACE PASSTHROUGH FOR UNICODE
 * INPUT above): the host's Option+hex-digit sequence would otherwise get
 * eaten mid-stream by AeroSpace's alt-1..6/alt-b/alt-c workspace hotkeys —
 * all 4 of these codepoints contain at least one of those digits. Fixed on
 * both sides: the unicode_input_start()/_finish() override above brackets
 * every one of these keypresses in an AeroSpace mode with no alt-digit
 * bindings, so the hex sequence reaches the host completely unclaimed.
 * Still worth testing against this keymap's other Option-heavy bindings
 * (SELL/SELR, the Apple Fn combo) if more Unicode keys get added later —
 * Unicode Hex Input itself can interfere with plain Option shortcuts
 * elsewhere in macOS per Apple's own docs, independent of the AeroSpace fix.
 */
[_FN2] = LAYOUT(
  KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                     KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  _______,
  _______, KC_F11,  KC_F12,  _______, U_UG_R,  _______,                   UC(0x2502), _______, _______, _______, _______, _______,
  _______, _______, _______, _______, _______, U_UG_G,                   UC(0x251C), UC(0x2500), _______, _______, _______, _______,
  _______, _______, _______, _______, _______, U_UG_B, KC_PGUP, _______, UC(0x2514), _______, _______, _______, CS_TOGGLE, _______,
                             _______, _______, _______, _______, U_SCREEN_TOGGLE, _______, _______, _______,
                             _______,                                                                _______
),

/* CHEAT — on-board cheatsheet browser. Every position is a plain keycode
 * (never a mod-tap/layer-tap/tap-dance/combo target) so the whole layer is
 * inert as far as QMK's own key-processing is concerned; process_record_user
 * intercepts every one of these before it would otherwise register, feeds it
 * to the cheatsheet's own hjkl/search state machine (cheatsheets/), and
 * never lets it reach the host. KC_NO everywhere not needed for that state
 * machine (see cheatsheets/cheatsheet_qmk.c's translate_key()).
 *
 * KC_LSFT on the left-GUI thumb slot exists for exactly one reason: SEARCH
 * mode's Shift+Tab (previous result) needs a real Shift key to hold, and
 * this layer had none. Tab alone (next result) was already reachable.
 */
[_CHEAT] = LAYOUT(
  KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                      KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,
  KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                      KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
  KC_NO,   KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                      KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
  KC_LBRC, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_NO,   KC_ENT,  KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RBRC,
                             KC_LCTL, KC_NO,   KC_LSFT, KC_SPC,  KC_SPC,  KC_NO,   KC_BSPC, KC_NO,
                             KC_NO,                                                                  KC_NO
)
};

// COMBOS
enum combos {
  ZXC_LOCK_SCREEN,
  CTL_ALT_APPLE_FN,
};

const uint16_t PROGMEM zxc_lock_combo[] = {KC_Z, KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM ctl_alt_fn_combo[] = {KC_LCTL, KC_LALT, COMBO_END};

combo_t key_combos[] = {
  // macOS default Lock Screen shortcut is Control+Command+Q.
  [ZXC_LOCK_SCREEN] = COMBO(zxc_lock_combo, LGUI(LCTL(KC_Q))),
  // Left Ctrl + Left Opt (thumb cluster) held together → AP_FN (real Apple
  // Fn/Globe key, see config.h's VID/PID spoof). Held for as long as both
  // chord keys stay down, so it combines with further taps for native macOS
  // Globe shortcuts (Globe+E emoji picker, Globe+H hide, Globe+Backspace
  // forward delete, Globe+arrow Home/End/PgUp/PgDn, etc.). Ctrl and Opt still
  // work individually/with other keys as normal — this only fires when both
  // are struck together within COMBO_TERM.
  [CTL_ALT_APPLE_FN] = COMBO(ctl_alt_fn_combo, AP_FN),
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT) },
    [_FN1]  = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
    [_FN2]  = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
    [_CHEAT] = { ENCODER_CCW_CW(KC_NO, KC_NO), ENCODER_CCW_CW(KC_NO, KC_NO) },
};
#endif
// clang-format on
