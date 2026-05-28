/* Copyright 2023 Colin Lam (Ploopy Corporation)
 * Copyright 2020 Christopher Courtney, aka Drashna Jael're  (@drashna) <drashna@live.com>
 * Copyright 2019 Sunjun Kim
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

extern keyboard_config_t keyboard_config;
extern uint16_t          dpi_array[];

enum user_keycodes {
    KC_SCRNSHT = QK_USER_0,
    DPI_UP,
    DPI_DOWN,
};

// TAP DANCE: tap = Cmd+V, hold = Cmd+Option+C
typedef enum { TD_NONE, TD_SINGLE_TAP, TD_SINGLE_HOLD, TD_DOUBLE_TAP } td_state_t;
static td_state_t td_state = TD_NONE;

static td_state_t cur_dance(tap_dance_state_t *state) {
    if (state->count == 1 && !state->pressed) return TD_SINGLE_TAP;
    if (state->count == 1 &&  state->pressed) return TD_SINGLE_HOLD;
    if (state->count == 2 && !state->pressed) return TD_DOUBLE_TAP;
    return TD_NONE;
}

void cmdv_finished(tap_dance_state_t *state, void *user_data) {
    td_state = cur_dance(state);
    if (td_state == TD_SINGLE_TAP)  tap_code16(LGUI(KC_V));
    if (td_state == TD_SINGLE_HOLD) tap_code16(LGUI(LALT(KC_C)));
    if (td_state == TD_DOUBLE_TAP)  { tap_code16(LGUI(KC_V)); tap_code(KC_ENT); }
}

void cmdv_reset(tap_dance_state_t *state, void *user_data) {
    td_state = TD_NONE;
}

enum { TD_CMDV };

tap_dance_action_t tap_dance_actions[] = {
    [TD_CMDV] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, cmdv_finished, cmdv_reset)
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT( LGUI(KC_C), TD(TD_CMDV), DRAG_SCROLL, KC_SCRNSHT, KC_BTN1, LT(1, KC_BTN2) ),
    [1] = LAYOUT( _______,    DPI_DOWN,    DPI_UP,      _______,    _______, _______        ),
};

report_mouse_t pointing_device_task_user(report_mouse_t mouse_report) {
    static float smooth_x = 0.0f, smooth_y = 0.0f;
    const float alpha = 0.95f;
    smooth_x = alpha * mouse_report.x + (1.0f - alpha) * smooth_x;
    smooth_y = alpha * mouse_report.y + (1.0f - alpha) * smooth_y;
    int16_t out_x = (int16_t)smooth_x;
    int16_t out_y = (int16_t)smooth_y;
    smooth_x -= out_x;
    smooth_y -= out_y;
    mouse_report.x = out_x;
    mouse_report.y = out_y;
    return mouse_report;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_SCRNSHT:
            if (record->event.pressed) {
                register_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI) | MOD_BIT(KC_LSFT));
                tap_code(KC_4);
                unregister_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI) | MOD_BIT(KC_LSFT));
            }
            return false;
        case DPI_UP:
            if (record->event.pressed) {
                if (keyboard_config.dpi_config < PLOOPY_DPI_OPTION_COUNT - 1) {
                    keyboard_config.dpi_config++;
                }
                eeconfig_update_kb(keyboard_config.raw);
                pointing_device_set_cpi(dpi_array[keyboard_config.dpi_config]);
            }
            return false;
        case DPI_DOWN:
            if (record->event.pressed) {
                if (keyboard_config.dpi_config > 0) {
                    keyboard_config.dpi_config--;
                }
                eeconfig_update_kb(keyboard_config.raw);
                pointing_device_set_cpi(dpi_array[keyboard_config.dpi_config]);
            }
            return false;
    }
    return true;
}
