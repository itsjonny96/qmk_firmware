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

bool is_cmd_tab_active = false; 
bool is_alt_tab_active = false; 
uint16_t cmd_tab_timer = 0;  
uint16_t alt_tab_timer = 0;  


enum custom_keycodes{
    LOCK_SCREEN = SAFE_RANGE,
    WINDOWS_LOCK_SCREEN,
    QUICK_ADD,
    CMD_TAB,
    CMD_TAB_INV,
    ALT_TAB,
    ALT_TAB_INV
};

enum {
    CT_CP_MC = 0,
    CT_CP_PC,
    CLIP
};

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

const uint16_t PROGMEM lock_screen [] = {CMD_TAB_INV, LCMD(KC_MCTL), CMD_TAB, COMBO_END};
const uint16_t PROGMEM windows_lock_screen [] = {ALT_TAB_INV, LGUI(KC_D), ALT_TAB, COMBO_END};
const uint16_t PROGMEM switch_layer1 [] = {TD(CT_CP_MC), LCMD(KC_V), CMD_TAB_INV, CMD_TAB, COMBO_END};
const uint16_t PROGMEM switch_layer2 [] = {TD(CT_CP_PC), TD(CLIP), ALT_TAB_INV, ALT_TAB, COMBO_END};
const uint16_t PROGMEM mac_new_tab [] = {LCTL(KC_TAB), CMD_TAB, COMBO_END};
const uint16_t PROGMEM mac_close_tab [] = {RCS(KC_TAB), CMD_TAB_INV, COMBO_END};
const uint16_t PROGMEM win_new_tab [] = {LCTL(KC_TAB), ALT_TAB, COMBO_END};
const uint16_t PROGMEM win_close_tab [] = {RCS(KC_TAB), ALT_TAB_INV, COMBO_END};

combo_t key_combos[] = {
  COMBO(lock_screen, LOCK_SCREEN),
  COMBO(windows_lock_screen, WINDOWS_LOCK_SCREEN),
  COMBO(switch_layer1, TO(1)),
  COMBO(switch_layer2, TO(0)),
  COMBO(mac_new_tab, LCMD(KC_T)),
  COMBO(mac_close_tab, LCMD(KC_W)),
  COMBO(win_new_tab, LCTL(KC_T)),
  COMBO(win_close_tab, LCTL(KC_W)),
};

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
    }
    return true;
}

void matrix_scan_user(void) { // The very important timer.
  if (is_cmd_tab_active) {
    if (timer_elapsed(cmd_tab_timer) > 800) {
      unregister_code(KC_LCMD);
      unregister_code(KC_LSFT);
      is_cmd_tab_active = false;
    }
  }
  if (is_alt_tab_active) {
    if (timer_elapsed(alt_tab_timer) > 800) {
      unregister_code(KC_LALT);
      unregister_code(KC_LSFT);
      is_alt_tab_active = false;
    }
  }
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
    
	[0] = LAYOUT(
      TD(CT_CP_MC), SCMD(KC_UP), LCMD(KC_V), 
      RCS(KC_TAB), QUICK_ADD, LCTL(KC_TAB),
      CMD_TAB_INV, LCMD(KC_MCTL), CMD_TAB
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
    
    [1] = LAYOUT(
      TD(CT_CP_PC), LGUI(KC_Z), TD(CLIP), 
      RCS(KC_TAB), LCTL(KC_SPC), LCTL(KC_TAB), 
      ALT_TAB_INV, LGUI(KC_D), ALT_TAB
    )
};


