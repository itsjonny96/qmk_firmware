/* Copyright 2021 BINEPAD 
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
#include "os_detection.h"
#include "print.h"


bool is_cmd_tab_active = false; 
bool is_alt_tab_active = false; 
uint16_t cmd_tab_timer = 0;  
uint16_t alt_tab_timer = 0;  

enum my_layers {
    _MAC,
    _WINDOWS
};

enum custom_keycodes {
    LOCK_SCREEN = SAFE_RANGE,
    WINDOWS_LOCK_SCREEN,
    QUICK_ADD,
    CMD_TAB,
    CMD_TAB_INV,
    ALT_TAB,
    ALT_TAB_INV,
    STORE_SETUPS,   
    PRINT_SETUPS
};

enum {
    CT_CP_MC = 0,
    CT_CP_PC,
    CLIP
};

// TAP-DANCES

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

void copy_cut_all_wind (tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        tap_code16(LCTL(KC_C));
    } else if (state->count == 2) {
        tap_code16(LCTL(KC_X));
    } else if (state->count == 3) {
        SEND_STRING(SS_DOWN(X_LCTL) SS_TAP(X_A) SS_DOWN(X_C) SS_UP(X_LCTL) SS_UP(X_C));
    } else {
        reset_tap_dance (state);
    }
} 

tap_dance_action_t tap_dance_actions[] = {
    [CT_CP_MC] = ACTION_TAP_DANCE_FN (copy_cut_all),
    [CT_CP_PC] = ACTION_TAP_DANCE_FN (copy_cut_all_wind),
    [CLIP] = ACTION_TAP_DANCE_DOUBLE(LCTL(KC_V), LGUI(KC_V))
};

// COMBOS

const uint16_t PROGMEM lock_screen [] = {CMD_TAB_INV, LCMD(KC_MCTL), CMD_TAB, COMBO_END};
const uint16_t PROGMEM windows_lock_screen [] = {ALT_TAB_INV, LGUI(KC_D), ALT_TAB, COMBO_END};
const uint16_t PROGMEM switch_layer1 [] = {TD(CT_CP_MC), LCMD(KC_V), CMD_TAB_INV, CMD_TAB, COMBO_END};
const uint16_t PROGMEM switch_layer2 [] = {TD(CT_CP_PC), TD(CLIP), ALT_TAB_INV, ALT_TAB, COMBO_END};

combo_t key_combos[] = {
  COMBO(lock_screen, LOCK_SCREEN),
  COMBO(windows_lock_screen, WINDOWS_LOCK_SCREEN),
  COMBO(switch_layer1, TO(1)),
  COMBO(switch_layer2, TO(0)),
};

//MACROS

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QUICK_ADD:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LCMD) SS_DOWN(X_A) SS_UP(X_LCTL) SS_UP(X_LCMD) SS_UP(X_A));
            }
            return false;
         case LOCK_SCREEN:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LCMD) SS_DOWN(X_Q) SS_UP(X_LCTL) SS_UP(X_LCMD) SS_UP(X_Q));
            }
            return false; /* Skip all further processing of this key */
        case WINDOWS_LOCK_SCREEN:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LGUI) SS_DOWN(X_L) SS_UP(X_LGUI) SS_UP(X_L));
            }
            return false; /* Skip all further processing of this key */
        case CMD_TAB:
            if (record->event.pressed) {
                if (!is_cmd_tab_active) {
                    is_cmd_tab_active = true;
                    register_code(KC_LCMD);
                }
                cmd_tab_timer = timer_read();
                unregister_code(KC_LSFT);
                register_code(KC_TAB);
                } else {
                unregister_code(KC_TAB);
                }
                break;
        case CMD_TAB_INV:
            if (record->event.pressed) {
                if (!is_cmd_tab_active) {
                    is_cmd_tab_active = true;
                    register_code(KC_LCMD);
                }
                cmd_tab_timer = timer_read();
                register_code(KC_LSFT);
                register_code(KC_TAB);
                } else {
                unregister_code(KC_TAB);
                }
                break;
        case ALT_TAB:
            if (record->event.pressed) {
                if (!is_alt_tab_active) {
                    is_alt_tab_active = true;
                    register_code(KC_LALT);
                }
                alt_tab_timer = timer_read();
                unregister_code(KC_LSFT);
                register_code(KC_TAB);
                } else {
                unregister_code(KC_TAB);
                }
                break;
        case ALT_TAB_INV:
            if (record->event.pressed) {
                if (!is_alt_tab_active) {
                    is_alt_tab_active = true;
                    register_code(KC_LALT);
                }
                alt_tab_timer = timer_read();
                register_code(KC_LSFT);
                register_code(KC_TAB);
                } else {
                unregister_code(KC_TAB);
                }
                break;
        case STORE_SETUPS:
            if (record->event.pressed) {
                store_setups_in_eeprom();
                print("Storing setups");
            }
            return false;
        case PRINT_SETUPS:
            if (record->event.pressed) {
                print_stored_setups();
                print("Printing setups");
            }
            return false;
    }
    return true;
}

// TAB SWITCHING TIMER

void matrix_scan_user(void) { // The very important timer.
  if (is_cmd_tab_active) {
    if (timer_elapsed(cmd_tab_timer) > 50) {
      unregister_code(KC_LCMD);
      unregister_code(KC_LSFT);
      is_cmd_tab_active = false;    
    }
  }
  if (is_alt_tab_active) {
    if (timer_elapsed(alt_tab_timer) > 50) {
      unregister_code(KC_LALT);
      unregister_code(KC_LSFT);
      is_alt_tab_active = false;
    }
  }
}

/* OS DETECTION
This eliminates the need to switch the layer everytime that I plug into another machine
*/

// void keyboard_layer(void) {
//   switch (detected_host_os()) {
//     case OS_WINDOWS:
//       layer_move(_WINDOWS);
//       break;
//     case OS_MACOS:
//       layer_move(_MAC);
//       break;
//     case OS_IOS:
//     case OS_LINUX:
//     case OS_UNSURE:
//       layer_move(_WINDOWS);
//       break; 
//     default:
//       layer_move(_MAC);
//   }
// }

// bool process_detected_host_os_user(os_variant_t detected_os) {
//     switch (detected_os) {
//         case OS_MACOS:
//             layer_on(_MAC);
//             break;
//         case OS_IOS:
//             layer_on(_MAC);
//             break;
//         case OS_WINDOWS:
//             layer_on(_WINDOWS);
//             break;
//         case OS_LINUX:
//             layer_on(_MAC);
//             break;
//         case OS_UNSURE:
//             layer_on(_WINDOWS);
//             break;
//     }
    
//     return true;
// }

void keyboard_post_init_user(void) {
  // Set default layer based on the detected OS after a 500 ms delay.
  uint32_t get_host_os(uint32_t trigger_time, void* cb_arg) {
    switch (detected_host_os()) {
      case OS_UNSURE:  // Don't change default layer if unsure.
        break;
      case OS_MACOS:   // On Mac, set default layer to BASE_MAC.
      case OS_IOS:
        set_single_persistent_default_layer(_MAC);
        break;
      case OS_WINDOWS:
        set_single_persistent_default_layer(_WINDOWS);
      default:         // On Windows and Linux, set to BASE_WIN.
        set_single_persistent_default_layer(_MAC);
        break;
    }
    return 0;
  }
  defer_exec(500, get_host_os, NULL);
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/* LAYER 0               
     *
     * ,-----------------------.         
     * |       |       |       |                
     * |-------+-------+-------|
     * |       |       |       |               
     * |-------+-------+-------|
     * |   +   |   +   |   +   |  This combo locks the screen       
     * `-----------------------'               
     *
     * ,-----------------------.            
     * |  COPY |  MOOM | PASTE |                
     * |-------+-------+-------|
     * |TAB BCK|QCK ADD|TAB FWD|               
     * |-------+-------+-------|
     * |APP <- |CLR DSK|APP -> |               
     * `-----------------------'               
     */
    
	[_MAC] = LAYOUT(
      TD(CT_CP_MC), SCMD(KC_UP), LCMD(KC_V), 
      LGUI(KC_W), QUICK_ADD, LGUI(KC_T),
      CMD_TAB_INV, KC_F11, CMD_TAB
    ),

	
/* LAYER 1
     *
     * ,-----------------------.         
     * |       |       |       |                
     * |-------+-------+-------|
     * |       |       |       |               
     * |-------+-------+-------|
     * |   +   |   +   |   +   |  This combo locks the screen       
     * `-----------------------'               
     *
     *
     * ,-----------------------.            
     * |  COPY |SNP AST| PASTE |                
     * |-------+-------+-------|
     * |TAB BCK|QCK ADD|TAB FWD|              
     * |-------+-------+-------|
     * |APP <- |CLR DSK|APP -> |               
     * `-----------------------'               
     */
    
    [_WINDOWS] = LAYOUT(
      TD(CT_CP_PC), LGUI(KC_Z), TD(CLIP), 
      LCTL(KC_W), LCTL(KC_SPC), LCTL(KC_T),
      ALT_TAB_INV, LGUI(KC_D), ALT_TAB
    )
};
