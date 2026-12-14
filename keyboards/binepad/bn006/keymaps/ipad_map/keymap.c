/* SPDX-License-Identifier: GPL-2.0-or-later */

// BN006 as a dedicated iPad macro pad.
//
//   Modes (latched, cycled with the middle-column chord):
//     _WINDOW -> _SAFARI -> _INK -> _WINDOW
//   Overlay (momentary): hold the bottom-middle key on any mode -> _SYSTEM.
//   The bottom-middle key's *tap* is mode-specific (Spotlight / address bar).
//
// Modes are default layers, so get_highest_layer(default_layer_state) is the
// current mode; _SYSTEM is a plain layer_on() above it.

#include QMK_KEYBOARD_H
#include "apple_fn.h"
#include "rgb_indicators.h"

enum layers { _WINDOW, _SAFARI, _INK, _SYSTEM, MODE_COUNT = _SYSTEM };

enum custom_keycodes {
  CMD_TAB = SAFE_RANGE, // app switcher forward  (holds Cmd for a while)
  CMD_TAB_INV,          // app switcher backward
  U_TILE_L,             // tap: tile left  | hold: pair with previous window, current on left
  U_TILE_R,             // tap: tile right | hold: pair with previous window, current on right
  U_NEWTAB,             // tap: new tab | double tap: close tab | hold: reopen closed tab
  U_OVL,                // tap: per-mode action | hold: _SYSTEM overlay
  U_FULL,               // Globe+F  full screen
  U_DOCK,               // Globe+A  dock
  U_HOME,               // Globe+H  home screen
  U_CC,                 // Globe+C  control center
  U_QNOTE,              // Globe+Q  quick note
};

static bool     is_cmd_tab_active = false;
static uint16_t cmd_tab_timer     = 0;

static uint16_t th_timer;      // shared: only one tap/hold key is down at a time on a 6-key pad
static uint16_t newtab_timer;
static bool     newtab_pending = false;
static uint16_t ovl_timer;
static bool     ovl_down = false;
static bool     ovl_used = false;

static uint16_t key_press_time[MATRIX_ROWS * MATRIX_COLS]; // LED i == matrix row-major index
static uint16_t mode_change_time = 0;

static uint8_t current_mode(void) { return get_highest_layer(default_layer_state); }

static void set_mode(uint8_t mode) {
  default_layer_set(1UL << mode);
  mode_change_time = timer_read() | 1;
}

// ---------------------------------------------------------------------------
// Combos — the only one: both middle keys cycle the mode.
// ---------------------------------------------------------------------------
// Combos match against _WINDOW's keycodes (COMBO_ONLY_FROM_LAYER 0), i.e. by
// physical position. The Safari ones are gated to _SAFARI in
// combo_should_trigger() so the same corner keys behave normally elsewhere.
enum combos { MODE_CYCLE, SAFARI_SIDEBAR, SAFARI_TAB_OVERVIEW };
const uint16_t PROGMEM mode_cycle_keys[]   = {U_FULL, U_OVL, COMBO_END};
const uint16_t PROGMEM sidebar_keys[]      = {U_TILE_L, CMD_TAB_INV, COMBO_END}; // left column
const uint16_t PROGMEM tab_overview_keys[] = {U_TILE_R, CMD_TAB, COMBO_END};     // right column
combo_t key_combos[] = {
  [MODE_CYCLE]          = COMBO_ACTION(mode_cycle_keys),
  [SAFARI_SIDEBAR]      = COMBO_ACTION(sidebar_keys),
  [SAFARI_TAB_OVERVIEW] = COMBO_ACTION(tab_overview_keys),
};

bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record) {
  if (combo_index == MODE_CYCLE) return true;
  return current_mode() == _SAFARI && !layer_state_is(_SYSTEM);
}

void process_combo_event(uint16_t combo_index, bool pressed) {
  if (!pressed) return;
  switch (combo_index) {
    case MODE_CYCLE:          set_mode((current_mode() + 1) % MODE_COUNT); break;
    case SAFARI_SIDEBAR:      tap_code16(S(G(KC_L)));    break; // Shift+Cmd+L
    case SAFARI_TAB_OVERVIEW: tap_code16(S(G(KC_BSLS))); break; // Shift+Cmd+Backslash
  }
}

// ---------------------------------------------------------------------------
// Actions
// ---------------------------------------------------------------------------
static void globe_tap(uint8_t mods, uint8_t kc) {
  apple_fn_chord(true, mods, kc);
  wait_ms(TAP_CODE_DELAY);
  apple_fn_chord(false, mods, kc);
}

static void tile_or_pair(bool held, uint8_t arrow) {
  // Ctrl+Globe+Arrow = tile this window; add Shift = this + most recent window.
  globe_tap(held ? (MOD_BIT(KC_LCTL) | MOD_BIT(KC_LSFT)) : MOD_BIT(KC_LCTL), arrow);
}

static void newtab_flush(void) {
  newtab_pending = false;
  tap_code16(G(KC_T));
}

static void overlay_tap(void) {
  switch (current_mode()) {
    case _SAFARI: tap_code16(G(KC_L));   break; // address bar
    default:      tap_code16(G(KC_SPC)); break; // Spotlight
  }
}

static void app_switch(bool pressed, bool inverse) {
  if (!pressed) { unregister_code(KC_TAB); return; }
  if (!is_cmd_tab_active) {
    is_cmd_tab_active = true;
    register_code(KC_LGUI);
  }
  cmd_tab_timer = timer_read();
  // Shift state is set explicitly each press so reversing direction mid-switch works.
  if (inverse) register_code(KC_LSFT); else unregister_code(KC_LSFT);
  register_code(KC_TAB);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  bool pressed = record->event.pressed;

  // Another key arrived: the pending New-tab tap was a single tap, send it now to keep order.
  if (pressed && newtab_pending && keycode != U_NEWTAB) newtab_flush();

  if (pressed && record->event.key.row < MATRIX_ROWS && record->event.key.col < MATRIX_COLS) {
    key_press_time[record->event.key.row * MATRIX_COLS + record->event.key.col] = timer_read() | 1; // |1: never 0 == "never pressed"
  }

  // Any other key pressed while the overlay key is held means "I wanted the overlay".
  if (pressed && ovl_down && keycode != U_OVL) ovl_used = true;

  switch (keycode) {
    case CMD_TAB:     app_switch(pressed, false); return false;
    case CMD_TAB_INV: app_switch(pressed, true);  return false;

    case U_TILE_L:
    case U_TILE_R:
      if (pressed) th_timer = timer_read();
      else tile_or_pair(timer_elapsed(th_timer) >= TH_TERM_MS, keycode == U_TILE_L ? KC_LEFT : KC_RGHT);
      return false;

    case U_NEWTAB:
      // tap: new tab | double tap: close tab | hold: reopen closed tab.
      // A short tap is held back for NEWTAB_DOUBLE_TAP_MS to see if a second
      // one follows (flushed early by any other key, see below).
      if (pressed) {
        th_timer = timer_read();
      } else if (timer_elapsed(th_timer) >= TH_TERM_MS) {
        newtab_pending = false;
        tap_code16(S(G(KC_T)));
      } else if (newtab_pending) {
        newtab_pending = false;
        tap_code16(G(KC_W));
      } else {
        newtab_pending = true;
        newtab_timer   = timer_read();
      }
      return false;

    case U_OVL:
      if (pressed) {
        ovl_down  = true;
        ovl_used  = false;
        ovl_timer = timer_read();
        layer_on(_SYSTEM);
      } else {
        ovl_down = false;
        layer_off(_SYSTEM);
        if (!ovl_used && timer_elapsed(ovl_timer) < TH_TERM_MS) overlay_tap();
      }
      return false;

    case U_FULL:  apple_fn_chord(pressed, 0, KC_F); return false;
    case U_DOCK:  apple_fn_chord(pressed, 0, KC_A); return false;
    case U_HOME:  apple_fn_chord(pressed, 0, KC_H); return false;
    case U_CC:    apple_fn_chord(pressed, 0, KC_C); return false;
    case U_QNOTE: apple_fn_chord(pressed, 0, KC_Q); return false;
  }
  return true;
}

void matrix_scan_user(void) {
  if (newtab_pending && timer_elapsed(newtab_timer) > NEWTAB_DOUBLE_TAP_MS) newtab_flush();
  if (is_cmd_tab_active && timer_elapsed(cmd_tab_timer) > 820) {
    unregister_code(KC_LGUI);
    unregister_code(KC_LSFT);
    is_cmd_tab_active = false;
  }
  if (current_mode() != _WINDOW && last_input_activity_elapsed() > MODE_IDLE_RETURN_MS) {
    set_mode(_WINDOW);
  }
}

// ---------------------------------------------------------------------------
// Layout
// ---------------------------------------------------------------------------
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  /*
   * ,-------------------------------------------.
   * | Tile L      | Full screen | Tile R        |   hold Tile: pair with last window
   * |-------------+-------------+---------------|
   * | App back    | Spotlight   | App fwd       |   hold Spotlight: _SYSTEM
   * `-------------------------------------------'
   */
  [_WINDOW] = LAYOUT_ortho_2x3(
    U_TILE_L,    U_FULL, U_TILE_R,
    CMD_TAB_INV, U_OVL,  CMD_TAB
  ),

  /*
   * ,-------------------------------------------.
   * | Prev tab    | New tab     | Next tab      |   New tab: 2 taps close, hold reopens closed
   *                                                   left col chord: sidebar | right col chord: tab overview
   * |-------------+-------------+---------------|
   * | Back        | Address bar | Forward       |   hold Address bar: _SYSTEM
   * `-------------------------------------------'
   */
  [_SAFARI] = LAYOUT_ortho_2x3(
    C(S(KC_TAB)), U_NEWTAB, C(KC_TAB),
    G(KC_LBRC),   U_OVL,    G(KC_RBRC)
  ),

  /*
   * ,-------------------------------------------.
   * | Undo        | Quick Note  | Redo          |
   * |-------------+-------------+---------------|
   * | Screenshot  | Spotlight   | New note      |   hold Spotlight: _SYSTEM
   * `-------------------------------------------'
   */
  [_INK] = LAYOUT_ortho_2x3(
    G(KC_Z),    U_QNOTE, S(G(KC_Z)),
    S(G(KC_4)), U_OVL,   G(KC_N)
  ),

  /*
   * ,-------------------------------------------.
   * | Dock        | Home        | Control Ctr   |
   * |-------------+-------------+---------------|
   * | Quick Note  | (held)      | Screenshot    |
   * `-------------------------------------------'
   */
  [_SYSTEM] = LAYOUT_ortho_2x3(
    U_DOCK,  U_HOME, U_CC,
    U_QNOTE, KC_TRNS, S(G(KC_4))
  ),
};

// ---------------------------------------------------------------------------
// Lighting
//   - steady glow in the current mode's color
//   - white flash that fades into the new color when the mode changes
//   - per-key white flash on press
//   - shared ripple while the _SYSTEM overlay is held
// All tunables live here.
// ---------------------------------------------------------------------------
typedef struct { uint8_t r, g, b; } rgb8_t;

static const rgb8_t mode_color[MODE_COUNT] = {
  [_WINDOW] = {140,   0, 255}, // violet
  [_SAFARI] = {  0,  50, 255}, // blue
  [_INK]    = {255,  90,   0}, // amber (Notes yellow)
};
#define OVERLAY_RIPPLE_RGB   255, 255, 255
#define MODE_FLASH_MS        400
#define KEY_FLASH_MS         180
#define GLOW_SCALE           215 // overall brightness trim, 0..255 (on top of the RGB matrix brightness)

// 0..255 -> how far to blend `c` toward white (255 = fully white)
static uint8_t blend(uint8_t c, uint8_t toward_white) {
  return c + (((uint16_t)(255 - c) * toward_white) >> 8);
}

// Gamma 2.0: low/mixed channels drop much faster than strong ones, so colors
// read as deeper and more saturated instead of washing out toward white.
static uint8_t punch(uint8_t c, uint8_t scale) {
  return (uint16_t)((uint16_t)c * c >> 8) * scale >> 8;
}

static uint8_t fade_from(uint16_t start, uint16_t duration_ms) {
  if (!start) return 0;
  uint16_t e = timer_elapsed(start);
  return e >= duration_ms ? 0 : 255 - (uint8_t)(((uint32_t)e * 255) / duration_ms);
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
  if (layer_state_is(_SYSTEM)) {
    set_layer_ripple(led_min, led_max, OVERLAY_RIPPLE_RGB);
    return false;
  }

  rgb8_t  c     = mode_color[current_mode()];
  uint8_t flash = fade_from(mode_change_time, MODE_FLASH_MS);
  uint8_t scale = (uint16_t)rgb_matrix_get_val() * GLOW_SCALE >> 8;

  for (uint8_t i = led_min; i < led_max; i++) {
    uint8_t w = flash;
    uint8_t k = fade_from(key_press_time[i], KEY_FLASH_MS);
    if (k > w) w = k;
    rgb_matrix_set_color(i,
        punch(blend(c.r, w), scale),
        punch(blend(c.g, w), scale),
        punch(blend(c.b, w), scale));
  }
  return false;
}
