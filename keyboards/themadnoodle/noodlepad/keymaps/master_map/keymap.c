#include QMK_KEYBOARD_H


enum custom_keycodes {
    KC_SUPER_FILL,
    KC_SUPER_SPACE
};

#define KC_SPFL KC_SUPER_FILL
#define KC_SPSC KC_SUPER_SPACE

#define REPEAT_DELAY 250

bool super_fill_key_down = false;
bool super_space_key_down = false;
uint32_t repeat_timer = 0;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {  
        case KC_SUPER_FILL: 
            if (record->event.pressed) {
              if (timer_elapsed32(repeat_timer) > REPEAT_DELAY) {
                super_fill_key_down = true;
                repeat_timer = timer_read32();
                }
              }
            else { // Release the key
                super_fill_key_down = false;
            }
            return false;
            break;
        case KC_SUPER_SPACE: {
            if (record->event.pressed) {
              if (timer_elapsed32(repeat_timer) > REPEAT_DELAY) {
                super_fill_key_down = true;
                repeat_timer = timer_read32();
                }
              } 
            else { // Release the key
                super_fill_key_down = false;
            }
            return false;
            break;
          }
        default:
            return true;  // Process all other keycodes normally
      }
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    /* LAYER 0
     * ,-----------------------.
     * |   <<  |  MUTE |  >>   |  ENCODER - PRESS (MUTE) / KNOB (VOLUME CONTROL)
     * |-------+-------+-------|
     * |  STOP |  PLAY | MEDIA |
     * |-------+-------+-------|
     * | CALC  | MAIL  | PC/FN |
     * `-----------------------'
     */

    [0] = LAYOUT_ortho_3x3(
      KC_SPSC, LT(2, KC_MUTE), KC_SPFL,
      KC_MSTP, KC_MPLY, KC_MSEL,
      KC_CALC, KC_MAIL, LT(1, KC_MYCM)
      ),


    /* LAYER 1
     * ,-----------------------.
     * | MODE+ |RGB TOG| MODE- |  ENCODER - PRESS (NA) / KNOB (Hue Control)
     * |-------+-------+-------|
     * |  SPD- |  SPD+ |Bright |
     * |-------+-------+-------|
     * |  SAT+ |  SAT- |       |
     * `-----------------------'
     */

    [1] = LAYOUT_ortho_3x3(
      RGB_MOD, RGB_TOG, RGB_RMOD,
      RGB_SPI, RGB_SPD, RGB_VAI,
      RGB_SAI, RGB_SAD, KC_TRNS
      ),


    /* LAYER 2 (ENCODER)
     * ,-----------------------.
     * |       |       |       |  ENCODER - PRESS (NA) / KNOB (Arrow Left/Right)
     * |-------+-------+-------|
     * |       |       |       |
     * |-------+-------+-------|
     * |       |       |       |
     * `-----------------------'
     */

    [2] = LAYOUT_ortho_3x3(
      KC_TRNS, KC_TRNS, KC_TRNS,
      KC_TRNS, KC_TRNS, KC_TRNS,
      KC_TRNS, KC_TRNS, KC_TRNS
      )

};

bool encoder_update_user(uint8_t index, bool clockwise) {

  switch (get_highest_layer(layer_state)) {
      case 1:
          if (clockwise) {
              rgblight_increase_hue();
          } else {
              rgblight_decrease_hue();
          }
          break;
      case 2:
          if (clockwise) {
              tap_code(KC_RGHT);
          } else {
              tap_code(KC_LEFT);
          }
          break;
      default:
          if (clockwise) {
              tap_code(KC_VOLU);
          } else {
              tap_code(KC_VOLD);
          }
          break;

  }
    return true;
}

void matrix_scan_user(void) {
  if (super_fill_key_down) {
      SEND_STRING(SS_TAP(X_TAB) SS_TAP(X_TAB) SS_TAP(X_TAB) SS_TAP(X_TAB) SS_DOWN(X_LCTL) SS_DOWN(X_V) SS_UP(X_LCTL) SS_UP(X_V));
    }
    else {
    }
  if (super_space_key_down) {
      SEND_STRING(SS_TAP(X_TAB) SS_TAP(X_TAB) SS_TAP(X_TAB) SS_TAP(X_TAB) SS_TAP(X_SPC));
    } 
    else {
    }
}
