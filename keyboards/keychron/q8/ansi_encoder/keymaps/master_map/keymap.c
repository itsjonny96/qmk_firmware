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

#define CAPS_WORD_BLINK_MS 300

static uint32_t cw_blink_timer = 0;
static bool cw_blink_on = true;

static uint32_t layer_pulse_timer = 0;
static bool layer_pulse_on = true;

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

// TAP DANCE — tap: KC_SPC, single hold: MO(_FN1), double-tap hold: MO(_FN3)

typedef enum { TD_NONE, TD_SINGLE_TAP, TD_SINGLE_HOLD, TD_DOUBLE_HOLD } td_state_t;

static td_state_t layer_td_state = TD_NONE;

static td_state_t cur_dance(tap_dance_state_t *state) {
    if (state->count == 1 && !state->pressed) return TD_SINGLE_TAP;
    if (state->count == 1 &&  state->interrupted)  return TD_SINGLE_TAP;
    if (state->count == 1 &&  state->pressed)      return TD_SINGLE_HOLD;
    if (state->count == 2 &&  state->pressed)      return TD_DOUBLE_HOLD;
    return TD_NONE;
}

void layer_td_finished(tap_dance_state_t *state, void *user_data) {
    layer_td_state = cur_dance(state);
    if (layer_td_state == TD_SINGLE_TAP) {
        tap_code(KC_SPC);
    } else if (layer_td_state == TD_SINGLE_HOLD) {
        layer_on(_FN1);
    } else if (layer_td_state == TD_DOUBLE_HOLD) {
        layer_on(_FN3);
    }
}

void layer_td_reset(tap_dance_state_t *state, void *user_data) {
    if (layer_td_state == TD_SINGLE_HOLD) {
        layer_off(_FN1);
    } else if (layer_td_state == TD_DOUBLE_HOLD) {
        layer_off(_FN3);
    }
    layer_td_state = TD_NONE;
}

enum { TD_LAYER };

tap_dance_action_t tap_dance_actions[] = {
    [TD_LAYER] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, layer_td_finished, layer_td_reset)
};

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
                                          .replacement            = KC_WH_U,
                                          .enabled                = NULL};
const key_override_t encoder_scroll_down = {.trigger_mods        = MOD_MASK_ALT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_ALT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = MOD_MASK_SHIFT,
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = KC_WH_D,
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

const key_override_t **key_overrides = (const key_override_t *[]){
    &delete_key_override,
    &encoder_word_select_left,
    &encoder_word_select_right,
    &encoder_scroll_up,
    &encoder_scroll_down,
    &encoder_select_right_override,
    &encoder_select_left_override,
    &encoder_app_switcher_cw,
    &encoder_app_switcher_ccw,
    NULL
};

// LIGHTING

static void set_layer_indicator(uint8_t layer, uint8_t led_min, uint8_t led_max, bool on, uint8_t r, uint8_t g, uint8_t b) {
    for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
        for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
            uint8_t index = g_led_config.matrix_co[row][col];
            if (index >= led_min && index < led_max && index != NO_LED &&
                keymap_key_to_keycode(layer, (keypos_t){col, row}) > _______) {
                if (on) {
                    rgb_matrix_set_color(index, r, g, b);
                } else {
                    rgb_matrix_set_color(index, 0, 0, 0);
                }
            }
        }
    }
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
    if (layer_pulse_timer == 0) {
        layer_pulse_timer = timer_read32();
        layer_pulse_on = true;
    }
    if (timer_elapsed32(layer_pulse_timer) >= CAPS_WORD_BLINK_MS) {
        layer_pulse_timer = timer_read32();
        layer_pulse_on = !layer_pulse_on;
    }

    if (get_highest_layer(layer_state) == _FN1) {
        set_layer_indicator(_FN1, led_min, led_max, layer_pulse_on, 0, 255, 0);
    }
    if (get_highest_layer(layer_state) == _FN3) {
        set_layer_indicator(_FN3, led_min, led_max, layer_pulse_on, 0, 0, 255);
    }

    if (is_caps_word_on()) {
        if (cw_blink_timer == 0) {
            cw_blink_timer = timer_read32();
            cw_blink_on = true;
        }
        if (timer_elapsed32(cw_blink_timer) >= CAPS_WORD_BLINK_MS) {
            cw_blink_timer = timer_read32();
            cw_blink_on = !cw_blink_on;
        }
        for (uint8_t i = led_min; i < led_max; i++) {
            if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
                if (cw_blink_on) {
                    rgb_matrix_set_color(i, RGB_RED);
                } else {
                    rgb_matrix_set_color(i, 0, 0, 0);
                }
            }
        }
    } else {
        cw_blink_timer = 0;
        cw_blink_on = true;
        if (host_keyboard_led_state().caps_lock) {
            for (uint8_t i = led_min; i < led_max; i++) {
                if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
                    rgb_matrix_set_color(i, RGB_RED);
                }
            }
        }
    }

    return false;
}

// KEYMAP

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi_69(
        QK_GESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,   KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,  KC_BSLS,          KC_PGUP,
        KC_CAPS,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,             KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,  KC_QUOT,  KC_ENT,           KC_PGDN,
        KC_LSFT,           KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,   KC_SLSH,  KC_RSFT, KC_UP,
        KC_LCTL,  KC_ROPT, KC_RCMD,          KC_SPC,           KC_HYPR,  KC_ROPT,         TD(TD_LAYER),     KC_RCTL,            KC_LEFT, KC_DOWN, KC_RGHT),

    [WIN_BASE] = LAYOUT_ansi_69(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,  KC_EQL,   KC_BSPC,          KC_MUTE,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC,  KC_RBRC,  KC_BSLS,          KC_DEL,
        KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,             KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,  KC_QUOT,  KC_ENT,           KC_HOME,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,   KC_SLSH,  KC_RSFT, KC_UP,
        KC_LCTL, KC_LGUI, KC_LALT,          KC_SPC,           MO(_FN2), MO(_FN3),        KC_SPC,           KC_RALT,            KC_LEFT, KC_DOWN, KC_RGHT),

    [_FN1] = LAYOUT_ansi_69(
        KC_GRV,  KC_BRID, KC_BRIU, KC_MCTL, KC_LPAD, _______, _______, _______, _______, KC_MPRV, KC_MNXT, KC_VOLD,  KC_VOLU,  KC_DEL,           _______,
        _______, _______, KC_UP,   _______, _______, _______, _______, _______, _______, _______, KC_MPLY, _______,  _______,  _______,          KC_SCRNSHT,
        CW_TOGG, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,          _______, _______, _______, _______, _______,  _______,  KC_PGUP,          KC_BTN2,
        _______,          RGB_TOG, RGB_MOD, RGB_RMOD, RGB_HUI, RGB_HUD, _______, RGB_SAI, RGB_SAD, RGB_VAI, RGB_VAD, _______,  KC_PGDN, _______,
        _______, _______, _______,          _______,          _______, _______,          _______,          _______,            KC_WH_L, _______, KC_WH_R),

    [_FN2] = LAYOUT_ansi_69(
        KC_GRV,  KC_BRID, KC_BRIU, KC_TASK, KC_FLXP, RGB_VAD, RGB_VAI, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD,  KC_VOLU,  _______,          _______,
        RGB_TOG, RGB_MOD, RGB_VAI, RGB_HUI, RGB_SAI, RGB_SPI, _______, _______, _______, _______, _______, _______,  _______,  _______,          _______,
        _______, RGB_RMOD,RGB_VAD, RGB_HUD, RGB_SAD, RGB_SPD,          _______, _______, _______, _______, _______,  _______,  _______,          _______,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,  _______, _______,
        _______, _______, _______,          _______,          _______, _______,          _______,          _______,            _______, _______, _______),

    [_FN3] = LAYOUT_ansi_69(
        KC_GRV,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,   KC_F12,   _______,          _______,
        RGB_TOG, RGB_MOD, KC_WH_U, RGB_HUI, RGB_SAI, RGB_SPI, _______, _______, _______, _______, _______, _______,  _______,  _______,          KC_HOME,
        _______, KC_WH_L, KC_WH_D, KC_WH_R, RGB_SAD, RGB_SPD,          _______, _______, _______, _______, _______,  _______,  KC_HOME,          KC_END,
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
