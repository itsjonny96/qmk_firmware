// Copyright 2023 The Mad Noodle(@the_mad_noodle)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum custom_keycodes {
    REP1 = SAFE_RANGE,
    REP2,
    REP3,
};

// Mod-Tap: hold = GUI, tap = Cmd+C (tap intercepted below per QMK docs)
#define GUI_C_T MT(MOD_LGUI, KC_C)

enum {
    TD_GUI_V = 0,
};

static uint16_t recent_keys[3] = {KC_NO, KC_NO, KC_NO};

static void push_recent_key(uint16_t keycode) {
    recent_keys[2] = recent_keys[1];
    recent_keys[1] = recent_keys[0];
    recent_keys[0] = keycode;
}

static void repeat_keys(uint8_t count) {
    if (count >= 3 && recent_keys[2] != KC_NO) {
        tap_code16(recent_keys[2]);
    }
    if (count >= 2 && recent_keys[1] != KC_NO) {
        tap_code16(recent_keys[1]);
    }
    if (count >= 1 && recent_keys[0] != KC_NO) {
        tap_code16(recent_keys[0]);
    }
}

static bool should_record_keycode(uint16_t keycode) {
    if (keycode >= SAFE_RANGE) {
        return false;
    }

    if (keycode >= KC_LCTL && keycode <= KC_RGUI) {
        return false;
    }

    if (keycode == KC_NO || keycode == KC_TRNS) {
        return false;
    }

    return true;
}

void td_gui_v_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        push_recent_key(G(KC_V));
        tap_code16(G(KC_V));
    } else if (state->count == 2) {
        push_recent_key(G(A(KC_C)));
        tap_code16(G(A(KC_C)));
    }
}

tap_dance_action_t tap_dance_actions[] = {
    [TD_GUI_V] = ACTION_TAP_DANCE_FN(td_gui_v_finished),
};

const key_override_t delete_key_override = ko_make_basic(MOD_MASK_SHIFT, KC_BSPC, KC_DEL);
const key_override_t encoder_select_right_override = ko_make_basic(MOD_MASK_SHIFT, RCS(KC_TAB), RSFT(KC_LEFT));
const key_override_t encoder_select_left_override = ko_make_basic(MOD_MASK_SHIFT, C(KC_TAB), RSFT(KC_RGHT));
const key_override_t encoder_app_switcher_ccw = {.trigger_mods     = MOD_MASK_GUI,
                                          .layers                 = ~0,
                                          .suppressed_mods        = KC_NO,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_GUI),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = RCS(KC_TAB),
                                          .replacement            = S(KC_TAB),
                                          .enabled                = NULL};
const key_override_t encoder_app_switcher_cw = {.trigger_mods    = MOD_MASK_GUI,
                                          .layers                 = ~0,
                                          .suppressed_mods        = KC_NO,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_GUI),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = KC_TAB,
                                          .enabled                = NULL};
const key_override_t encoder_scroll_up = {.trigger_mods           = MOD_MASK_ALT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_ALT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_ALT),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = RCS(KC_TAB),
                                          .replacement            = KC_WH_U,
                                          .enabled                = NULL};
const key_override_t encoder_scroll_down = {.trigger_mods         = MOD_MASK_ALT,
                                          .layers                 = ~0,
                                          .suppressed_mods        = MOD_MASK_ALT,
                                          .options                = ko_options_default,
                                          .negative_mod_mask      = (uint8_t) ~(MOD_MASK_ALT),
                                          .custom_action          = NULL,
                                          .context                = NULL,
                                          .trigger                = C(KC_TAB),
                                          .replacement            = KC_WH_D,
                                          .enabled                = NULL};

// This globally defines all key overrides to be used
const key_override_t **key_overrides = (const key_override_t *[]){
    &delete_key_override,
    &encoder_select_right_override,
    &encoder_select_left_override,
    &encoder_app_switcher_cw,
    &encoder_app_switcher_ccw,
    &encoder_scroll_up,
    &encoder_scroll_down,
    NULL // Null terminate the array of overrides!
};

#ifdef RGBLIGHT_ENABLE
void eeconfig_init_user(void) {
    rgblight_enable_noeeprom();
    rgblight_mode_noeeprom(RGBLIGHT_MODE_BREATHING);
    rgblight_sethsv_noeeprom(85, 255, 255);
}

void keyboard_post_init_user(void) {
    rgblight_enable_noeeprom();
    rgblight_mode_noeeprom(RGBLIGHT_MODE_BREATHING);
    rgblight_sethsv_noeeprom(85, 255, 255);
}
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    /* LAYER 0
     * ,-------|ENCODER|-------.
     * |   <<  |CLS TB |  >>   |
     * |-------+-------+-------|
     * |  STOP |  PLAY | MEDIA |
     * |-------+-------+-------|
     * | CALC  | MY PC | TO(3) |
     * `-----------------------'
     */

    [0] = LAYOUT_ortho_3x3(
      GUI_C_T, G(KC_W), TD(TD_GUI_V),
      KC_MSTP, KC_MPLY, KC_MSEL,
      REP1, REP2, REP3
      ),

};

/*Encoder Mapping*/
#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] =  { ENCODER_CCW_CW(RCS(KC_TAB), C(KC_TAB))},
};
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case GUI_C_T:
            if (record->tap.count && record->event.pressed) {
                tap_code16(G(KC_C));
                push_recent_key(G(KC_C));
                return false;
            }
            return true;
        case REP1:
            if (record->event.pressed) {
                repeat_keys(1);
            }
            return false;
        case REP2:
            if (record->event.pressed) {
                repeat_keys(2);
            }
            return false;
        case REP3:
            if (record->event.pressed) {
                repeat_keys(3);
            }
            return false;
        default:
            if (record->event.pressed && should_record_keycode(keycode)) {
                push_recent_key(keycode);
            }
            return true;
    }
}
