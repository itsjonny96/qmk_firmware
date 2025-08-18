#include QMK_KEYBOARD_H

bool is_ctl_zoom_active = false; 
uint16_t ctl_zoom_timer = 0;  

enum layer_names {
  _BASE = 0,
  _SHAPR = 1,
  _BAMBU = 2
};

enum custom_keycodes{
    LOCK_SCREEN = SAFE_RANGE,
    CTL_ZOOMCW,
    CTL_ZOOMCCW
};

enum {
    CT_CP_MC = 0
};


#define CTL_ZOOM_UP KC_WH_U
#define CTL_ZOOM_DN KC_WH_D


void copy_cut_all (tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        tap_code16(LCMD(KC_C));
    } else if (state->count == 2) {
        tap_code16(LCMD(KC_X));
    } else if (state->count == 3) {
        SEND_STRING(SS_DOWN(X_LCMD) SS_TAP(X_A) SS_DOWN(X_C) SS_UP(X_LCMD) SS_UP(X_C));
    } else {
        reset_tap_dance (state);
    }
}

tap_dance_action_t tap_dance_actions[] = {
 [CT_CP_MC] = ACTION_TAP_DANCE_FN (copy_cut_all),
};

const uint16_t PROGMEM lock_screen [] = {KC_TRNS, LCMD(KC_MCTL), KC_TRNS, COMBO_END};

combo_t key_combos[] = {
  COMBO(lock_screen, LOCK_SCREEN),
};

// MACROS

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
         case LOCK_SCREEN:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LCMD) SS_DOWN(X_Q) SS_UP(X_LCTL) SS_UP(X_LCMD) SS_UP(X_Q));
            }
            return false; /* Skip all further processing of this key */
        case CTL_ZOOMCW:
            if (record->event.pressed) {
                if (!is_ctl_zoom_active) {
                    is_ctl_zoom_active = true;
                    register_code(KC_LCTL);
                }
                ctl_zoom_timer = timer_read();
                register_code16(CTL_ZOOM_DN);
                } else {
                unregister_code16(CTL_ZOOM_DN);
                }
                break;
        case CTL_ZOOMCCW:
            if (record->event.pressed) {
                if (!is_ctl_zoom_active) {
                    is_ctl_zoom_active = true;
                    register_code(KC_LCMD);
                }
                ctl_zoom_timer = timer_read();
                register_code16(CTL_ZOOM_UP);
                } else {
                unregister_code16(CTL_ZOOM_UP);
                }
                break;
    }
    return true;
}

// MACRO TIMER

void matrix_scan_user(void) { // The very important timer.
  if (is_ctl_zoom_active) {
    if (timer_elapsed(ctl_zoom_timer) > 620) {
      unregister_code(KC_LCTL);
      is_ctl_zoom_active = false;
    }
  }
}

// LAYER LIGHTING

layer_state_t layer_state_set_user(layer_state_t state) {
    switch (get_highest_layer(state)) {
    case _SHAPR:
        rgblight_sethsv_noeeprom(HSV_SHAPR);
        rgblight_mode_noeeprom(RGBLIGHT_MODE_TWINKLE + 2);
        break;
    case _BAMBU:
        rgblight_sethsv_noeeprom(HSV_BAMBU);
        rgblight_mode_noeeprom(RGBLIGHT_MODE_KNIGHT);
        break;
    default: //  for any other layers, or the default layer
        rgblight_sethsv_noeeprom(HSV_LIME);
        rgblight_mode_noeeprom(RGBLIGHT_MODE_BREATHING);
        break;
    }
  return state;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    /* LAYER 0
     * ,-----------------------.            
     * |  COPY |  MOOM | PASTE |                
     * |-------+-------+-------|
     * |CLS TAB|SCRNSHT|NEW TAB|               
     * |-------+-------+-------|
     * |APP <- |  MCTL |APP -> |               
     * `-----------------------' 
     */

    [_BASE] = LAYOUT_ortho_3x3(
      TD(CT_CP_MC), TO(_SHAPR), LCMD(KC_V), 
      LCMD(KC_W), KC_MPLY, LCMD(KC_T),
      KC_TRNS, SCMD(KC_4), KC_TRNS
    ),
    /* LAYER 1
     * ,-----------------------.
     * |   <<  |  MUTE |  >>   |  ENCODER - PRESS (MUTE) / KNOB (VOLUME CONTROL)
     * |-------+-------+-------|
     * |  STOP |  PLAY | MEDIA |
     * |-------+-------+-------|
     * | CALC  | MAIL  | PC/FN |
     * `-----------------------'
     */

    [_SHAPR] = LAYOUT_ortho_3x3(
      LCMD(KC_1), TO(_BAMBU), LCMD(KC_4), 
      SCMD(KC_Z), LCMD(KC_A), LCMD(KC_Z),
      KC_ESC, KC_SPC, KC_ENT
        ),
    /* LAYER 2
     * ,-----------------------.
     * |   <<  |  MUTE |  >>   |  ENCODER - PRESS (MUTE) / KNOB (VOLUME CONTROL)
     * |-------+-------+-------|
     * |  STOP |  PLAY | MEDIA |
     * |-------+-------+-------|
     * | CALC  | MAIL  | PC/FN |
     * `-----------------------'
     */

    [_BAMBU] = LAYOUT_ortho_3x3(
      KC_TRNS, TO(_BASE), KC_TRNS, 
      KC_TRNS, KC_TRNS, KC_TRNS,
      KC_TRNS, KC_TRNS, KC_TRNS
    )
};

bool encoder_update_user(uint8_t index, bool clockwise) {

  switch (get_highest_layer(layer_state)) {
      case 1:
          if (clockwise) {
              tap_code16(C(KC_WH_D));
          } else {
              tap_code16(C(KC_WH_U));
          }
          break;
      case 2:
         if (clockwise) {
              tap_code(KC_WH_D);
          } else {
              tap_code(KC_WH_U);
          }
          break;
      default:
          if (clockwise) {
              tap_code16(CTL_ZOOMCW);
          } else {
              tap_code16(CTL_ZOOMCCW);
          }
          break;
  }
    return true;
}
