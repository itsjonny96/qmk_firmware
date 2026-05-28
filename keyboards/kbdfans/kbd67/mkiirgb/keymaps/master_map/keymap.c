#include QMK_KEYBOARD_H
#include "timer.h"

#define CAPS_WORD_BLINK_MS 300
static uint32_t cw_blink_timer = 0;
static bool cw_blink_on = true;

static uint32_t layer_pulse_timer = 0;
static bool layer_pulse_on = true;

enum layers{
	BASE,
	LAYER1,
	LAYER2
};

enum custom_keycodes {
    KC_LOCK_SCREEN = SAFE_RANGE,
    KC_SCRNSHT,
    RGB_REFRESH
};

// TAP DANCE — single hold: MO(1), double-tap hold: MO(2)

typedef enum { TD_NONE, TD_UNKNOWN, TD_SINGLE_TAP, TD_SINGLE_HOLD, TD_DOUBLE_HOLD } td_state_t;

static td_state_t layer_td_state = TD_NONE;
static bool ropt_held       = false;
static bool ropt_registered = false;
static bool layer1_via_rctl = false;

static td_state_t cur_dance(tap_dance_state_t *state) {
    if (state->count == 1 && !state->pressed) return TD_SINGLE_TAP;
    if (state->count == 1 &&  state->pressed) return TD_SINGLE_HOLD;
    if (state->count == 2 &&  state->pressed) return TD_DOUBLE_HOLD;
    return TD_NONE;
}

void layer_td_finished(tap_dance_state_t *state, void *user_data) {
    layer_td_state = cur_dance(state);
    if (layer_td_state == TD_SINGLE_TAP) {
        tap_code(KC_ROPT);
    } else if (layer_td_state == TD_SINGLE_HOLD) {
        ropt_held = true;
        ropt_registered = true;
        register_code(KC_ROPT);
    } else if (layer_td_state == TD_DOUBLE_HOLD) {
        layer_on(LAYER2);
    }
}

void layer_td_reset(tap_dance_state_t *state, void *user_data) {
    if (layer_td_state == TD_SINGLE_HOLD) {
        ropt_held = false;
        if (layer1_via_rctl) {
            layer1_via_rctl = false;
            layer_off(LAYER1);
        }
        if (ropt_registered) {
            unregister_code(KC_ROPT);
            ropt_registered = false;
        }
    } else if (layer_td_state == TD_DOUBLE_HOLD) {
        layer_off(LAYER2);
    }
    layer_td_state = TD_NONE;
}

enum { TD_LAYER };

tap_dance_action_t tap_dance_actions[] = {
    [TD_LAYER] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, layer_td_finished, layer_td_reset)
};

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

// COMBOS

const uint16_t PROGMEM grave_ctrl [] = {MO(LAYER1), MO(LAYER2), COMBO_END};
const uint16_t PROGMEM screen_lock_mac [] = {KC_Z, KC_X, KC_C, COMBO_END};

combo_t key_combos[] = {
  COMBO(screen_lock_mac, KC_LOCK_SCREEN),
  COMBO(grave_ctrl, KC_LCTL),     // Pressing these two keys at the same time will activate a grave control function while maintaining individual function keys
};

// KEY OVERRIDES

const key_override_t delete_key_override = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);

const key_override_t **key_overrides = (const key_override_t *[]){
    &delete_key_override,
    NULL
};

// LIGHTING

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

    if (get_highest_layer(layer_state) == 1) {
        set_layer_indicator(1, led_min, led_max, layer_pulse_on, 0, 255, 0);
    }
    if (get_highest_layer(layer_state) == 2) {
        set_layer_indicator(2, led_min, led_max, layer_pulse_on, 0, 0, 255);
    }
    if (is_caps_word_on()) {
        if (cw_blink_timer == 0) {
            cw_blink_timer = timer_read32();
            cw_blink_on = true; // start ON immediately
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
                    rgb_matrix_set_color(i, 0, 0, 0); // true off phase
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
};

// Macros

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_RCTL:
            if (ropt_held && record->event.pressed) {
                if (ropt_registered) {
                    unregister_code(KC_ROPT);
                    ropt_registered = false;
                }
                layer1_via_rctl = true;
                layer_on(LAYER1);
                return false;
            }
            if (!record->event.pressed && layer1_via_rctl) {
                layer1_via_rctl = false;
                layer_off(LAYER1);
                return false;
            }
            return true;
        case RGB_REFRESH:
            if (record->event.pressed) {
                rgb_matrix_set_suspend_state(false);
                rgb_matrix_disable_noeeprom();
                rgb_matrix_enable_noeeprom();
            }
            return false;
        case KC_SCRNSHT:
            if (record->event.pressed) {
                register_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI) | MOD_BIT(KC_LSFT));
                tap_code(KC_4);
                unregister_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI) | MOD_BIT(KC_LSFT));
            }
            return false;
        case KC_LOCK_SCREEN:
            if (record->event.pressed) {
                register_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI));
                tap_code(KC_Q);
                unregister_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI));
            }
            return false; /* Skip all further processing of this key */
    }

    return true;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
		[BASE] = LAYOUT_65_ansi_blocker(
			QK_GESC, KC_1,     KC_2,     KC_3,    KC_4,    KC_5,    KC_6,     KC_7,   KC_8,    KC_9,    KC_0,     KC_MINS,  KC_EQL,  KC_BSPC,  KC_SCRNSHT,
		    KC_TAB,  KC_Q,     KC_W,     KC_E,    KC_R,    KC_T,    KC_Y,     KC_U,   KC_I,    KC_O,    KC_P,     KC_LBRC,  KC_RBRC, KC_BSLS,  KC_PGUP,
			KC_CAPS, KC_A,     KC_S,     KC_D,    KC_F,    KC_G,    KC_H,     KC_J,   KC_K,    KC_L,    KC_SCLN,  KC_QUOT,           KC_ENT,   KC_PGDN,
		    KC_LSFT, KC_Z,     KC_X,     KC_C,    KC_V,    KC_B,    KC_N,     KC_M,   KC_COMM, KC_DOT,  KC_SLSH,  KC_RSFT,           KC_UP,    KC_BTN2,
		    KC_LCTL, KC_LOPT,  KC_LCMD,                    KC_SPC,                   TD(TD_LAYER),    KC_RCTL,    KC_LEFT,           KC_DOWN,  KC_RIGHT),
		[LAYER1] = LAYOUT_65_ansi_blocker(
			KC_GRV,  KC_BRID,  KC_BRIU,  KC_MCTL, KC_LPAD, _______, _______, _______, _______, KC_MPRV, KC_MNXT,  KC_VOLD,  KC_VOLU, KC_DEL,   KC_HOME,
		    _______, _______,  KC_UP,    _______, _______, _______, _______, _______, _______, _______, KC_MPLY,  _______,  _______, _______,  KC_PGUP,
			CW_TOGG, KC_LEFT,  KC_DOWN,  KC_RGHT, _______, _______, _______, _______, _______, _______, _______,  _______,           _______,  KC_PGDN,
		    KC_LSFT, RGB_TOG,  RGB_MOD,  RGB_RMOD,RGB_HUI, RGB_HUD, RGB_SAI, RGB_SAD, RGB_VAI, RGB_VAD, _______,  _______,           _______,  _______,
		    _______, _______,  _______,                    _______,                   _______,          _______,  _______,           _______,  _______),
		[LAYER2] = LAYOUT_65_ansi_blocker(
			RGB_REFRESH,  KC_F1,    KC_F2,   KC_F3,    KC_F4,    KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______,  _______,
		    _______,  _______,  KC_WH_U, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,
			_______,  KC_WH_L,  KC_WH_D, KC_WH_R,  _______,  _______, _______, _______, _______, _______, _______, _______,          _______,  _______,
		    _______,  _______,  _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______,          _______,  _______,
		    _______,  _______,  _______,                     _______,                   _______,     _______, _______,          _______,  _______)
};
