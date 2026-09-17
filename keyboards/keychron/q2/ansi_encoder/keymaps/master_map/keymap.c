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
#include "rgb_indicators.h"
#include "caps_word_dance.h"

enum layers {
    MAC_BASE,
    WIN_BASE,
    _FN1,
    _FN2,
    _FN3
};

enum user_keycodes {
    KC_SCRNSHT  = QK_KB_15,
    RGB_REFRESH = QK_KB_16,
};

// CAPS WORD DANCE — MAC_BASE/WIN_BASE's old KC_CAPS slot is now TD(TD_CW):
// 1/2/3 taps hold Caps Word across 1/2/3 words, a hold latches traditional
// (host) Caps Lock (the only way to reach it now — _FN1's separate CW_TOGG
// was made transparent below), and a later standalone press cancels
// whichever is active. Implementation is shared across all keymaps — see
// users/jonnyjoya/caps_word_dance.h for the full behavior writeup.
enum tap_dance_index {
    TD_CW,
};

tap_dance_action_t tap_dance_actions[] = {
    [TD_CW] = ACTION_TAP_DANCE_FN_ADVANCED(cw_each_tap, cw_finished, NULL),
};

bool caps_word_press_user(uint16_t keycode) {
    return cw_dance_caps_word_press(keycode, TD(TD_CW));
}

// HOLD-ON-OTHER-KEY-PRESS — space: tap=KC_SPC, hold+key=FN1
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

const uint16_t PROGMEM screen_lock_mac[] = {KC_Z, KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM grave_ctrl[]      = {LT(_FN1, KC_SPC), MO(_FN3), COMBO_END};
const uint16_t PROGMEM clear_eeprom[]    = {KC_F, KC_G, KC_H, KC_J, COMBO_END};

combo_t key_combos[] = {
    COMBO(screen_lock_mac, KC_LOCK_SCREEN),
    COMBO(grave_ctrl, KC_LCTL),
    COMBO(clear_eeprom, EE_CLR),
};

// KEY OVERRIDES

const key_override_t delete_key_override = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);

// Shift+Option+encoder: word selection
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

// Option+encoder: scroll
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

// Shift+encoder: character selection
const key_override_t encoder_select_left_override  = {.trigger_mods = MOD_MASK_SHIFT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_SHIFT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = MOD_MASK_ALT,
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = RCS(KC_TAB),
                                          .replacement            = RSFT(KC_LEFT),
                                          .enabled                = NULL};
const key_override_t encoder_select_right_override = {.trigger_mods = MOD_MASK_SHIFT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_SHIFT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = MOD_MASK_ALT,
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = RSFT(KC_RGHT),
                                          .enabled                = NULL};

// Cmd+encoder: app switcher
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
    &encoder_select_left_override,
    &encoder_select_right_override,
    &encoder_app_switcher_cw,
    &encoder_app_switcher_ccw,
};

// LIGHTING
// set_layer_ripple()/caps_word_chevrons_downward()/caps_chevrons_upward() are
// shared across boards now — see users/jonnyjoya/rgb_indicators.c.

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
    return false;
}

// KEYMAP

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi_67(
        QK_GESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,   KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,  KC_BSLS,          KC_HOME,
        TD(TD_CW), KC_A,   KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,            KC_ENT,           KC_END,
        KC_LSFT,           KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,            KC_RSFT, KC_UP,
        KC_LCTL,  KC_LOPT, KC_LCMD,                   LT(_FN1, KC_SPC),          KC_ROPT, MO(_FN3), KC_RCTL, KC_LEFT,  KC_DOWN, KC_RGHT),

    [WIN_BASE] = LAYOUT_ansi_67(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,  KC_BSLS,          KC_DEL,
        TD(TD_CW), KC_A,  KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,            KC_ENT,           KC_HOME,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,            KC_RSFT, KC_UP,
        KC_LCTL, KC_LGUI, KC_LALT,                   LT(_FN1, KC_SPC),          KC_RALT, MO(_FN2), KC_RCTL, KC_LEFT,  KC_DOWN, KC_RGHT),

    [_FN1] = LAYOUT_ansi_67(
        KC_GRV,  KC_BRID, KC_BRIU, KC_MCTL, KC_LPAD, _______, _______, _______, _______, KC_MPRV, KC_MNXT, KC_VOLD,  KC_VOLU,  KC_DEL,           _______,
        _______, _______, KC_UP,   _______, _______, _______, _______, _______, _______, _______, KC_MPLY, _______,  _______,  _______,           KC_SCRNSHT,
        _______, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______, _______, _______, _______, _______, _______, _______,            KC_PGUP,           MS_BTN2,
        _______,          RM_TOGG, RM_NEXT, RM_PREV, RM_HUEU, RM_HUED, RM_SATU, RM_SATD, RM_VALU, RM_VALD, _______,           KC_PGDN, _______,
        _______, _______, _______,                   _______,                   _______, _______, _______, MS_WHLL,  _______, MS_WHLR),

    [_FN2] = LAYOUT_ansi_67(
        KC_GRV,  KC_BRID, KC_BRIU, KC_TASK, KC_FLXP, RM_VALD, RM_VALU, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD,  KC_VOLU,  _______,          _______,
        RM_TOGG, RM_NEXT, RM_VALU, RM_HUEU, RM_SATU, RM_SPDU, _______, _______, _______, _______, _______, _______,  _______,  _______,          _______,
        _______, RM_PREV, RM_VALD, RM_HUED, RM_SATD, RM_SPDD, _______, _______, _______, _______, _______, _______,            _______,          _______,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,            _______, _______,
        _______, _______, _______,                   _______,                   _______, _______, _______, _______,  _______, _______),

    [_FN3] = LAYOUT_ansi_67(
        KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,   KC_F12,   _______,          _______,
        RGB_REFRESH, RM_NEXT, MS_WHLU, RM_HUEU, RM_SATU, RM_SPDU, _______, _______, _______, _______, _______, _______, _______,  _______,          KC_HOME,
        _______, MS_WHLL, MS_WHLD, MS_WHLR, RM_SATD, RM_SPDD, _______, _______, _______, _______, _______, _______,            KC_HOME,           KC_END,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,            KC_END,  LCMD(KC_UP),
        _______, _______, _______,                   _______,                   _______, _______, _______, _______,  LCMD(KC_DOWN), _______)
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [MAC_BASE] = { ENCODER_CCW_CW(RCS(KC_TAB), C(KC_TAB)) },
    [WIN_BASE] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_FN1]     = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_FN2]     = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [_FN3]     = { ENCODER_CCW_CW(MS_WHLU, MS_WHLD) },
};
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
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
        case RGB_REFRESH:
            if (record->event.pressed) {
                rgb_matrix_set_suspend_state(false);
                rgb_matrix_disable_noeeprom();
                rgb_matrix_enable_noeeprom();
            }
            return false;
        default:
            return true;
    }
}
