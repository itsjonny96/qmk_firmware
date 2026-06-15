 /* Copyright 2021 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H
#include "keychron_common.h"
#include "timer.h"
#include <lib/lib8tion/lib8tion.h>

enum layers{
    MAC_BASE,
    WIN_BASE,
    _FN1,
    _FN2,
    _FN3
};

enum user_keycodes {
    KC_SCRNSHT = QK_KB_15,
};

// HOLD-ON-OTHER-KEY-PRESS — right space: tap=KC_SPC, hold+key=MO(_FN1)

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LT(_FN1, KC_SPC): return 30000;
        default:               return TAPPING_TERM;
    }
}

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    return keycode == LT(_FN1, KC_SPC);
}

// COMBOS

const uint16_t PROGMEM screen_lock_mac [] = {KC_Z, KC_X, KC_C, COMBO_END};

combo_t key_combos[] = {
  COMBO(screen_lock_mac, KC_LOCK_SCREEN),
};

// KEY OVERRIDES

const key_override_t delete_key_override = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);

// Shift+Option+encoder: send KC_LEFT/KC_RIGHT with mods unsuppressed → macOS word selection
const key_override_t encoder_word_select_left  = {.trigger_mods  = MOD_MASK_SHIFT | MOD_MASK_ALT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = 0,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_SHIFT | MOD_MASK_ALT),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = RCS(KC_TAB),
                                          .replacement            = KC_LEFT,
                                          .enabled                = NULL};
const key_override_t encoder_word_select_right = {.trigger_mods  = MOD_MASK_SHIFT | MOD_MASK_ALT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = 0,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_SHIFT | MOD_MASK_ALT),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = KC_RIGHT,
                                          .enabled                = NULL};

// Option+encoder: scroll — guard against Shift also being held
const key_override_t encoder_scroll_up   = {.trigger_mods        = MOD_MASK_ALT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_ALT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = MOD_MASK_SHIFT,
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = RCS(KC_TAB),
                                          .replacement            = MS_WHLU,
                                          .enabled                = NULL};
const key_override_t encoder_scroll_down = {.trigger_mods        = MOD_MASK_ALT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_ALT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = MOD_MASK_SHIFT,
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = MS_WHLD,
                                          .enabled                = NULL};

// Shift+encoder: character selection — guard against Option also being held
const key_override_t encoder_select_right_override = {.trigger_mods = MOD_MASK_SHIFT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_SHIFT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = MOD_MASK_ALT,
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = RCS(KC_TAB),
                                          .replacement            = RSFT(KC_LEFT),
                                          .enabled                = NULL};
const key_override_t encoder_select_left_override  = {.trigger_mods = MOD_MASK_SHIFT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_SHIFT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = MOD_MASK_ALT,
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = RSFT(KC_RGHT),
                                          .enabled                = NULL};

const key_override_t encoder_app_switcher_ccw = {.trigger_mods   = MOD_MASK_GUI,
                                          .layers                 = ~0,
                                          .suppressed_mods        = KC_NO,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_GUI),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = RCS(KC_TAB),
                                          .replacement            = S(KC_TAB),
                                          .enabled                = NULL};
const key_override_t encoder_app_switcher_cw  = {.trigger_mods   = MOD_MASK_GUI,
                                          .layers                 = ~0,
                                          .suppressed_mods        = KC_NO,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_GUI),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = KC_TAB,
                                          .enabled                = NULL};

const key_override_t *key_overrides[] = {
    &delete_key_override,
    &encoder_word_select_left,
    &encoder_word_select_right,
    &encoder_scroll_up,
    &encoder_scroll_down,
    &encoder_select_right_override,
    &encoder_select_left_override,
    &encoder_app_switcher_cw,
    &encoder_app_switcher_ccw,
};

// LIGHTING

static void set_layer_ripple(uint8_t led_min, uint8_t led_max, uint8_t r, uint8_t g, uint8_t b) {
    uint8_t t = (uint8_t)(timer_read32() >> 1);
    for (uint8_t i = led_min; i < led_max; i++) {
        if (g_led_config.flags[i] & (LED_FLAG_KEYLIGHT | LED_FLAG_MODIFIER)) {
            int16_t dx   = (int16_t)g_led_config.point[i].x - 112;
            int16_t dy   = (int16_t)g_led_config.point[i].y - 32;
            uint8_t dist = sqrt16((uint16_t)((int32_t)dx * dx + (int32_t)dy * dy));
            int16_t raw  = (int16_t)sin8(t - dist * 2) - 128;
            uint8_t bri  = raw > 0 ? (uint8_t)((uint16_t)raw * 2) : 0;
            rgb_matrix_set_color(i,
                (uint16_t)r * bri >> 8,
                (uint16_t)g * bri >> 8,
                (uint16_t)b * bri >> 8);
        }
    }
}

static void caps_word_chevrons_downward(uint8_t led_min, uint8_t led_max) {
    uint16_t t        = (uint16_t)(timer_read32() >> 3);
    uint8_t  center_x = 112;

    for (uint8_t i = led_min; i < led_max; i++) {
        if (g_led_config.flags[i] & (LED_FLAG_KEYLIGHT | LED_FLAG_MODIFIER)) {
            uint8_t  x     = g_led_config.point[i].x;
            uint8_t  y     = g_led_config.point[i].y;
            uint8_t  dx    = (x > center_x) ? (x - center_x) : (center_x - x);
            uint16_t chev  = (uint16_t)y + (dx >> 1);
            uint16_t phase = (t - chev) % 56;
            if (phase < 18) {
                rgb_matrix_set_color(i, RGB_RED);
            } else {
                rgb_matrix_set_color(i, 0, 0, 0);
            }
        }
    }
}

static void caps_chevrons_upward(uint8_t led_min, uint8_t led_max) {
    uint16_t t        = (uint16_t)(timer_read32() >> 3);
    uint8_t  center_x = 112;

    for (uint8_t i = led_min; i < led_max; i++) {
        if (g_led_config.flags[i] & (LED_FLAG_KEYLIGHT | LED_FLAG_MODIFIER)) {
            uint8_t  x     = g_led_config.point[i].x;
            uint8_t  y     = g_led_config.point[i].y;
            uint8_t  dx    = (x > center_x) ? (x - center_x) : (center_x - x);
            uint16_t chev  = (uint16_t)(64u - y) + (dx >> 1);
            uint16_t phase = (t - chev) % 56;
            if (phase < 18) {
                rgb_matrix_set_color(i, RGB_RED);
            } else {
                rgb_matrix_set_color(i, 0, 0, 0);
            }
        }
    }
}

// Typing heat: recency of last keypress mapped to beacon color
#define HEAT_DECAY_MS    5000   // full cool-down over 5 seconds of no typing

static uint32_t last_keypress_time = 0;
static bool     has_typed          = false;

// Aircraft anti-collision beacon: double-flash ~20 cycles/min
// Color tracks typing heat: white (idle) → yellow → red (active)
#define BEACON_PERIOD_MS 3000
#define BEACON_FLASH_MS  65
#define BEACON_GAP_MS    65

static void esc_beacon(void) {
    uint32_t t   = timer_read32() % BEACON_PERIOD_MS;
    bool     lit = (t < BEACON_FLASH_MS) ||
                   (t >= (BEACON_FLASH_MS + BEACON_GAP_MS) &&
                    t <  (BEACON_FLASH_MS * 2 + BEACON_GAP_MS));

    uint8_t heat = 0;
    if (has_typed) {
        uint32_t elapsed = timer_elapsed32(last_keypress_time);
        heat = (elapsed >= HEAT_DECAY_MS) ? 0
             : (uint8_t)(255 - (uint32_t)elapsed * 255 / HEAT_DECAY_MS);
    }

    // red (active) → ... → blue → white (idle)
    // hue sweeps red→blue across full heat range
    // saturation holds at 255 until heat < 80, then fades blue→white
    uint8_t hue = (uint8_t)(170 - (uint32_t)heat * 170 / 255);
    uint8_t sat = (heat < 80) ? (uint8_t)((uint32_t)heat * 255 / 80) : 255;
    RGB     col = hsv_to_rgb((HSV){hue, sat, 255});
    uint8_t rc  = col.r;
    uint8_t gc  = col.g;
    uint8_t bc  = col.b;

    uint8_t idx = g_led_config.matrix_co[0][0];
    rgb_matrix_set_color(idx, lit ? rc : 0, lit ? gc : 0, lit ? bc : 0);
}

static bool rgb_was_enabled = true;

void suspend_power_down_user(void) {
    rgb_was_enabled = rgb_matrix_is_enabled();
    rgb_matrix_set_suspend_state(true);
}

void suspend_wakeup_init_user(void) {
    rgb_matrix_set_suspend_state(false);
    if (rgb_was_enabled) {
        rgb_matrix_enable_noeeprom();
    }
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (get_highest_layer(layer_state) == _FN1) {
        set_layer_ripple(led_min, led_max, 0, 255, 0);
    }
    if (get_highest_layer(layer_state) == _FN3) {
        set_layer_ripple(led_min, led_max, 0, 0, 255);
    }

    if (is_caps_word_on()) {
        caps_word_chevrons_downward(led_min, led_max);
    } else {
        if (host_keyboard_led_state().caps_lock) {
            caps_chevrons_upward(led_min, led_max);
        }
    }

    esc_beacon();  // always last — overrides all other effects on ESC

    return false;
}

// KEYMAP

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi_69(
        QK_GESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,   KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,  KC_BSLS,          KC_PGUP,
        KC_CAPS,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,             KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,  KC_QUOT,  KC_ENT,           KC_PGDN,
        KC_LSFT,           KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,   KC_SLSH,  KC_RSFT, KC_UP,
        KC_LCTL,  KC_ROPT, KC_RCMD,          KC_SPC,           MO(_FN3), KC_ROPT,         LT(_FN1, KC_SPC), KC_RCTL,            KC_LEFT, KC_DOWN, KC_RGHT),

    [WIN_BASE] = LAYOUT_ansi_69(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,  KC_BSLS,          KC_DEL,
        KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,             KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,  KC_QUOT,  KC_ENT,           KC_HOME,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,   KC_SLSH,  KC_RSFT, KC_UP,
        KC_LCTL, KC_LGUI, KC_LALT,          KC_SPC,           MO(_FN2), MO(_FN3),        KC_SPC,           KC_RALT,            KC_LEFT, KC_DOWN, KC_RGHT),

    [_FN1] = LAYOUT_ansi_69(
        KC_GRV,  KC_BRID, KC_BRIU, KC_MCTL, KC_LPAD, _______, _______, _______, _______, KC_MPRV, KC_MNXT, KC_VOLD,  KC_VOLU,  KC_DEL,           _______,
        _______, _______, KC_UP,   _______, _______, _______, _______, _______, _______, _______, KC_MPLY, _______,  _______,  _______,          KC_SCRNSHT,
        CW_TOGG, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,          _______, _______, _______, _______, _______,  _______,  KC_PGUP,          MS_BTN2,
        _______,          RM_TOGG, RM_NEXT, RM_PREV, RM_HUEU, RM_HUED, _______, RM_SATU, RM_SATD, RM_VALU, RM_VALD, _______,  KC_PGDN, _______,
        _______, _______, _______,          _______,          _______, _______,          _______,          _______,            MS_WHLL, _______, MS_WHLR),

    [_FN2] = LAYOUT_ansi_69(
        KC_GRV,  KC_BRID, KC_BRIU, KC_TASK, KC_FLXP, RM_VALD, RM_VALU, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD,  KC_VOLU,  _______,          _______,
        RM_TOGG, RM_NEXT, RM_VALU, RM_HUEU, RM_SATU, RM_SPDU, _______, _______, _______, _______, _______, _______,  _______,  _______,          _______,
        _______, RM_PREV,RM_VALD, RM_HUED, RM_SATD, RM_SPDD,          _______, _______, _______, _______, _______,  _______,  _______,          _______,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,  _______, _______,
        _______, _______, _______,          _______,          _______, _______,          _______,          _______,            _______, _______, _______),

    [_FN3] = LAYOUT_ansi_69(
        KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,   KC_F12,   _______,          _______,
        RM_TOGG, RM_NEXT, MS_WHLU, RM_HUEU, RM_SATU, RM_SPDU, _______, _______, _______, _______, _______, _______,  _______,  _______,          KC_HOME,
        _______, MS_WHLL, MS_WHLD, MS_WHLR, RM_SATD, RM_SPDD,          _______, _______, _______, _______, _______,  _______,  KC_HOME,          KC_END,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,  KC_END,  LCMD(KC_UP),
        _______, _______, _______,          _______,          _______, _______,          _______,          _______,            _______, LCMD(KC_DOWN), _______)
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [MAC_BASE] = { ENCODER_CCW_CW(RCS(KC_TAB), C(KC_TAB)) },
    [WIN_BASE] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_FN1]     = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_FN2]     = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_FN3]     = { ENCODER_CCW_CW(_______, _______) },
};
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (record->event.pressed) {
        has_typed          = true;
        last_keypress_time = timer_read32();
    }
    switch (keycode) {
        case KC_LOCK_SCREEN:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LCMD) SS_DOWN(X_Q) SS_UP(X_LCTL) SS_UP(X_LCMD) SS_UP(X_Q));
            }
            return false;
        case KC_SCRNSHT:
            if (record->event.pressed) {
                register_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI) | MOD_BIT(KC_LSFT));
                tap_code(KC_4);
                unregister_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI) | MOD_BIT(KC_LSFT));
            }
            return false;
        default:
            return true;
    }
}
