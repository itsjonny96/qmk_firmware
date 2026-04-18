#include QMK_KEYBOARD_H

enum layers{
	BASE,
	LAYER1,
	LAYER2
};

enum custom_keycodes {
	KC_LOCK_SCREEN
};

// COMBOS

const uint16_t PROGMEM grave_ctrl [] = {MO(LAYER1), MO(LAYER2), COMBO_END};
const uint16_t PROGMEM screen_lock_mac [] = {KC_Z, KC_X, KC_C, COMBO_END};

combo_t key_combos[] = {
  COMBO(screen_lock_mac, KC_LOCK_SCREEN), 
  COMBO(grave_ctrl, KC_LCTL),     // Pressing these two keys at the same time will activate a grave control function while maintaining individual function keys
};

// KEY OVERRIDES

const key_override_t delete_key_override = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);
const key_override_t right_click_space = ko_make_basic(MOD_MASK_SHIFT, KC_SPC, KC_BTN2);

const key_override_t **key_overrides = (const key_override_t *[]){
    &delete_key_override,
    &right_click_space,
    NULL
};

// LIGHTING

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (host_keyboard_led_state().caps_lock) {
        for (uint8_t i = led_min; i < led_max; i++) {
            if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
                rgb_matrix_set_color(i, RGB_RED);
            }
        }
    }
    if (get_highest_layer(layer_state) == 0) {
        rgb_matrix_set_color(0, RGB_RED);
    } else {
        RGB_MATRIX_INDICATOR_SET_COLOR(0, 0, 0, 0);
    }
    if (get_highest_layer(layer_state) == 1) {
        uint8_t layer = get_highest_layer(layer_state);
        for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
            for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
                uint8_t index = g_led_config.matrix_co[row][col];
                if (index >= led_min && index < led_max && index != NO_LED &&
                keymap_key_to_keycode(layer, (keypos_t){col,row}) > _______) {
                    rgb_matrix_set_color(index, RGB_BLUE);
                }
            }
        }
    }
    if (get_highest_layer(layer_state) == 0) {
        rgb_matrix_set_color(0, RGB_RED);
    } else {
        RGB_MATRIX_INDICATOR_SET_COLOR(0, 0, 0, 0);
    }
    if (get_highest_layer(layer_state) == 2) {
        uint8_t layer = get_highest_layer(layer_state);
        for (uint8_t row = 0; row < MATRIX_ROWS; ++row) { 
            for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
                uint8_t index = g_led_config.matrix_co[row][col];
                if (index >= led_min && index < led_max && index != NO_LED &&
                keymap_key_to_keycode(layer, (keypos_t){col,row}) > _______) {
                    rgb_matrix_set_color(index, RGB_GREEN);
                }
            }
        }
    }
    return false;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
		[BASE] = LAYOUT_65_ansi_blocker( 
			QK_GESC, KC_1,     KC_2,     KC_3,    KC_4,    KC_5,    KC_6,     KC_7,   KC_8,    KC_9,    KC_0,     KC_MINS,  KC_EQL,  KC_BSPC,  KC_HOME,
		    KC_TAB,  KC_Q,     KC_W,     KC_E,    KC_R,    KC_T,    KC_Y,     KC_U,   KC_I,    KC_O,    KC_P,     KC_LBRC,  KC_RBRC, KC_BSLS,  KC_PGUP,
			KC_CAPS, KC_A,     KC_S,     KC_D,    KC_F,    KC_G,    KC_H,     KC_J,   KC_K,    KC_L,    KC_SCLN,  KC_QUOT,           KC_ENT,   KC_PGDN,
		    KC_LSFT, KC_Z,     KC_X,     KC_C,    KC_V,    KC_B,    KC_N,     KC_M,   KC_COMM, KC_DOT,  KC_SLSH,  KC_RSFT,           KC_UP,    KC_END,
		    KC_LCTL, KC_LOPT,  KC_LCMD,                    KC_SPC,                   MO(LAYER1),      MO(LAYER2), KC_LEFT,           KC_DOWN,  KC_RIGHT),
		[LAYER1] = LAYOUT_65_ansi_blocker( 
			KC_GRV,  KC_BRID,  KC_BRIU,  KC_MCTL, KC_LPAD, _______, _______, _______, _______, KC_MPRV, KC_MNXT,  KC_VOLD,  KC_VOLU, KC_DEL,   KC_HOME,
		    _______, _______,  KC_UP,    _______, _______, _______, _______, _______, _______, _______, KC_MPLY,  _______,  _______, _______,  KC_PGUP,
			_______, KC_LEFT,  KC_DOWN,  KC_RGHT, _______, _______, _______, _______, _______, _______, _______,  _______,           _______,  KC_PGDN,
		    KC_LSFT, RGB_TOG,  RGB_MOD,  RGB_RMOD,RGB_HUI, RGB_HUD, RGB_SAI, RGB_SAD, RGB_VAI, RGB_VAD, _______,  _______,           _______,  _______, 
		    _______, _______,  _______,                    _______,                   _______,          _______,  _______,           _______,  _______),
		[LAYER2] = LAYOUT_65_ansi_blocker( 
			_______,  KC_F1,    KC_F2,   KC_F3,    KC_F4,    KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______,  _______,
		    _______,  _______,  _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______, _______, _______,  _______,
			_______,  _______,  _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______,          _______,  _______,
		    _______,  _______,  _______, _______,  _______,  _______, _______, _______, _______, _______, _______, _______,          _______,  _______,
		    _______,  _______,  _______,                     _______,                   _______,          _______, _______,          _______,  _______)
};

