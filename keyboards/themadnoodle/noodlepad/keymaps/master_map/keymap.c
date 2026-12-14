// Copyright 2023 The Mad Noodle(@the_mad_noodle)
// SPDX-License-Identifier: GPL-2.0-or-later

// NoodlePad v2 — iPad keymap. See keymap_plan.md for the design.
// Every shortcut here targets iPadOS (Globe key = AP_FN via apple_fn.c).

#include QMK_KEYBOARD_H
#include "apple_fn.h"
#include "lib/lib8tion/lib8tion.h"

enum layers {
    _BASE = 0,
    _SAFARI,
    _MAIL,
    _SHAPR3D,
    _PROCREATE,
};

enum custom_keycodes {
    GL_C = SAFE_RANGE, // Globe+C            Control Center
    GL_F,              // Globe+F            full screen
    GL_UP,             // Globe+Up           Exposé (all windows)
    GL_SA,             // Globe+Shift+A      App Library
    GL_TL,             // Globe+Ctrl+Left    tile window left
    GL_TRSP,           // tap: Globe+Ctrl+Right (tile right)
                       // hold: Globe+Ctrl+Shift+Right (split with last app)
};

enum {
    TD_B3 = 0, // hold = Safari layer, double tap = toggle Mail layer
};

#define SCRN_MK LSG(KC_4) // Cmd+Shift+4: screenshot + Markup

// --- Encoder app switcher -------------------------------------------------
// Same trick as the Keychron Q2/Q8 master_maps: the encoder sends Ctrl+Tab,
// and a key override turns that into Tab while Cmd is held (= Cmd+Tab).
// Cmd is NOT held by B3 itself: it is only registered on the first encoder
// click while the Safari layer is active, and dropped again as soon as any
// key is pressed or B3 is released, so the scroll arrows stay bare.
static bool enc_gui_held = false;

static void enc_gui_release(void) {
    if (enc_gui_held) {
        unregister_mods(MOD_BIT(KC_LGUI));
        enc_gui_held = false;
    }
}

// NOTE: with ENCODER_MAP_ENABLE, QMK never calls encoder_update_user();
// encoder turns arrive as key events, so this is done in process_record_user.

const key_override_t encoder_app_switcher_ccw = {.trigger_mods = MOD_MASK_GUI,
                                                 .layers = ~0,
                                                 .suppressed_mods = KC_NO,
                                                 .options = ko_options_default,
                                                 .negative_mod_mask = (uint8_t) ~(MOD_MASK_GUI),
                                                 .custom_action = NULL,
                                                 .context = NULL,
                                                 .trigger = RCS(KC_TAB),
                                                 .replacement = S(KC_TAB),
                                                 .enabled = NULL};
const key_override_t encoder_app_switcher_cw  = {.trigger_mods = MOD_MASK_GUI,
                                                 .layers = ~0,
                                                 .suppressed_mods = KC_NO,
                                                 .options = ko_options_default,
                                                 .negative_mod_mask = (uint8_t) ~(MOD_MASK_GUI),
                                                 .custom_action = NULL,
                                                 .context = NULL,
                                                 .trigger = C(KC_TAB),
                                                 .replacement = KC_TAB,
                                                 .enabled = NULL};

const key_override_t *key_overrides[] = {
    &encoder_app_switcher_cw,
    &encoder_app_switcher_ccw,
};

// --- B3 tap dance ---------------------------------------------------------
// hold          -> Safari layer while held
// single tap    -> nothing
// double tap    -> toggle the Mail layer
static void td_b3_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1 && state->pressed) {
        layer_on(_SAFARI);
    } else if (state->count == 2) {
        layer_invert(_MAIL);
    }
}

static void td_b3_reset(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        layer_off(_SAFARI);
        enc_gui_release();
    }
}

tap_dance_action_t tap_dance_actions[] = {
    [TD_B3] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, td_b3_finished, td_b3_reset),
};

// --- Underglow ------------------------------------------------------------
// 4 individually addressable LEDs in a square. The built-in rgblight effects
// can't do per-LED patterns, so the board sits in static mode and the layer
// animations are drawn by hand from housekeeping_task_user().
#ifdef RGBLIGHT_ENABLE

#define RGB_LEDS        4
#define RGB_FRAME_MS    30
#define RGB_VAL_NORMAL  128   // half brightness
#define RGB_VAL_DIM     32    // quarter of normal, after idle
#define RGB_IDLE_MS     (10UL * 60UL * 1000UL)
#define RGB_STEP_MS     1000  // rotate / alternate once per second
#define RGB_BREATH_MS   3000

// Physical order of the LEDs around the square (chain order = loop order).
// Reverse or shift this if a rotation looks wrong on the board.
static const uint8_t led_order[RGB_LEDS] = {0, 1, 2, 3};

typedef struct {
    uint8_t h, s;
} hs_t;

#define HS_LIME   {70, 255}
#define HS_LBLUE  {140, 255}
#define HS_BLUE   {170, 255}
#define HS_RED    {0, 255}
#define HS_WHITE  {0, 0}
#define HS_PURPLE {195, 255}
#define HS_YELLOW {43, 255}
#define HS_GREEN  {85, 255}

static const hs_t pal_safari[RGB_LEDS]   = {HS_LBLUE, HS_LBLUE, HS_RED, HS_WHITE};
static const hs_t pal_shapr3d[RGB_LEDS]  = {HS_PURPLE, HS_YELLOW, HS_RED, HS_GREEN};

static void glow_set(uint8_t pos, hs_t c, uint8_t val) {
    rgblight_sethsv_at(c.h, c.s, val, led_order[pos]);
}

void keyboard_post_init_user(void) {
    rgblight_enable_noeeprom();
    rgblight_mode_noeeprom(RGBLIGHT_MODE_STATIC_LIGHT);
}

void housekeeping_task_user(void) {
    static uint16_t frame_timer = 0;
    if (timer_elapsed(frame_timer) < RGB_FRAME_MS) {
        return;
    }
    frame_timer = timer_read();

    uint32_t now = timer_read32();
    uint8_t  val = (last_input_activity_elapsed() > RGB_IDLE_MS) ? RGB_VAL_DIM : RGB_VAL_NORMAL;
    uint8_t  step   = (now / RGB_STEP_MS) % RGB_LEDS;
    uint8_t  breath = sin8((now % RGB_BREATH_MS) * 256UL / RGB_BREATH_MS);

    switch (get_highest_layer(layer_state)) {
        case _BASE: {
            hs_t lime = HS_LIME;
            for (uint8_t i = 0; i < RGB_LEDS; i++) glow_set(i, lime, scale8(breath, val));
            break;
        }
        case _SAFARI:
            for (uint8_t i = 0; i < RGB_LEDS; i++) glow_set(i, pal_safari[(i + step) % RGB_LEDS], val);
            break;
        case _MAIL: {
            hs_t blue = HS_BLUE, lblue = HS_LBLUE;
            for (uint8_t i = 0; i < RGB_LEDS; i++) glow_set(i, ((i + step) & 1) ? lblue : blue, val);
            break;
        }
        case _SHAPR3D:
            for (uint8_t i = 0; i < RGB_LEDS; i++) glow_set(i, pal_shapr3d[(i + step) % RGB_LEDS], val);
            break;
        case _PROCREATE: {
            // Spectrum cycle (~5 s per lap), each LED a quarter turn apart,
            // breathing at the same time.
            uint8_t hue = now / 20;
            for (uint8_t i = 0; i < RGB_LEDS; i++) {
                hs_t c = {(uint8_t)(hue + i * 64), 255};
                glow_set(i, c, scale8(breath, val));
            }
            break;
        }
    }
}
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    /* LAYER 0: BASE
     * ,-------|ENCODER|-------.
     * | SCRN  | Cmd+H | CTRL  |
     * |MARKUP | HOME  |CENTER |
     * |-------+-------+-------|
     * | TILE  | FULL  | TILE R|
     * |   L   |SCREEN |/SPLIT |
     * |-------+-------+-------|
     * |EXPOSE | APP   |  B3   |
     * | (Gl+↑)|LIBRARY|L1/dbl2|
     * `-----------------------'
     * Encoder: Ctrl+Shift+Tab / Ctrl+Tab (Safari tabs)
     */
    [_BASE] = LAYOUT_ortho_3x3(
      SCRN_MK, G(KC_H), GL_C,
      GL_TL,   GL_F,    GL_TRSP,
      GL_UP,   GL_SA,   TD(TD_B3)
      ),

    /* LAYER 1: SAFARI (hold B3)
     * ,-------|ENCODER|-------.
     * | CLOSE | CYCLE | NEW   |
     * |  TAB  |LAYERS | TAB   |
     * |-------+-------+-------|
     * | LINE  |SCROLL | LINE  |
     * | START |       |  END  |
     * |-------+-------+-------|
     * | BACK  |SCROLL | (B3)  |
     * `-----------------------'
     * Encoder: app switcher (Cmd+Tab / Cmd+Shift+Tab via key override)
     * Encoder click: -> layer 3 (then 3 -> 4 -> 0)
     */
    [_SAFARI] = LAYOUT_ortho_3x3(
      G(KC_W),    TO(_SHAPR3D), G(KC_T),
      G(KC_LEFT), MS_WHLU,     G(KC_RGHT),
      G(KC_LBRC), MS_WHLD,      KC_TRNS
      ),

    /* LAYER 2: MAIL (double tap B3 to toggle)
     * ,-------|ENCODER|-------.
     * |  EXIT | REPLY | FLAG  |
     * |   L0  |       |       |
     * |-------+-------+-------|
     * | DELETE|  UP   |UNREAD |
     * |-------+-------+-------|
     * | LEFT  | DOWN  | RIGHT |
     * `-----------------------'
     * Encoder: Shift+Up / Shift+Down (extend / shrink selection)
     */
    [_MAIL] = LAYOUT_ortho_3x3(
      TO(_BASE), G(KC_R), LSG(KC_L),
      KC_BSPC,   KC_UP,   LSG(KC_U),
      KC_LEFT,   KC_DOWN, KC_RGHT
      ),

    /* LAYER 3: SHAPR3D (placeholder — T2 cycles on to layer 4) */
    [_SHAPR3D] = LAYOUT_ortho_3x3(
      KC_NO, TO(_PROCREATE), KC_NO,
      KC_NO, KC_NO,          KC_NO,
      KC_NO, KC_NO,          KC_NO
      ),

    /* LAYER 4: PROCREATE (placeholder — T2 returns to layer 0) */
    [_PROCREATE] = LAYOUT_ortho_3x3(
      KC_NO, TO(_BASE), KC_NO,
      KC_NO, KC_NO,     KC_NO,
      KC_NO, KC_NO,     KC_NO
      ),

};

/*Encoder Mapping*/
#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE]      = { ENCODER_CCW_CW(RCS(KC_TAB), C(KC_TAB)) },
    [_SAFARI]    = { ENCODER_CCW_CW(RCS(KC_TAB), C(KC_TAB)) }, // -> Cmd+Shift+Tab / Cmd+Tab via override
    [_MAIL]      = { ENCODER_CCW_CW(S(KC_UP),    S(KC_DOWN)) },
    [_SHAPR3D]   = { ENCODER_CCW_CW(KC_NO,       KC_NO) },
    [_PROCREATE] = { ENCODER_CCW_CW(KC_NO,       KC_NO) },
};
#endif

static uint16_t trsp_timer = 0;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (IS_ENCODEREVENT(record->event)) {
        // First encoder click on the Safari layer: hold Cmd so the key
        // override above turns Ctrl+Tab into Cmd+Tab.
        if (record->event.pressed && get_highest_layer(layer_state) == _SAFARI && !enc_gui_held) {
            register_mods(MOD_BIT(KC_LGUI));
            enc_gui_held = true;
        }
    } else if (record->event.pressed) {
        // Any key press ends the encoder's temporary Cmd, so arrows stay bare.
        enc_gui_release();
    }

    switch (keycode) {
        case GL_C:
            apple_fn_chord(record->event.pressed, 0, KC_C);
            return false;
        case GL_F:
            apple_fn_chord(record->event.pressed, 0, KC_F);
            return false;
        case GL_UP:
            apple_fn_chord(record->event.pressed, 0, KC_UP);
            return false;
        case GL_SA:
            apple_fn_chord(record->event.pressed, MOD_BIT(KC_LSFT), KC_A);
            return false;
        case GL_TL:
            apple_fn_chord(record->event.pressed, MOD_BIT(KC_LCTL), KC_LEFT);
            return false;
        case GL_TRSP:
            // Decided on release: short press = tile right, long = split.
            if (record->event.pressed) {
                trsp_timer = timer_read();
            } else {
                uint8_t mods = MOD_BIT(KC_LCTL);
                if (timer_elapsed(trsp_timer) >= TAPPING_TERM) {
                    mods |= MOD_BIT(KC_LSFT);
                }
                apple_fn_chord(true, mods, KC_RGHT);
                wait_ms(10);
                apple_fn_chord(false, mods, KC_RGHT);
            }
            return false;
    }
    return true;
}
