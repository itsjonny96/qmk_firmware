/*
Copyright 2020 The Mad Noodle (Jesse Leventhal)

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#pragma once


/* NCC-1701-KB PCB default pin-out */
#define MATRIX_ROW_PINS { F1, D6, D7 }
#define MATRIX_COL_PINS { F0, B5, B6 }

/* RGB BackLight */
#define RGBLIGHT_LAYERS
#define RGB_DI_PIN B7
#define RGBLED_NUM 4
#define RGBLIGHT_SLEEP
#define RGBLIGHT_EFFECT_BREATHING
#define RGBLIGHT_EFFECT_RAINBOW_MOOD
#define RGBLIGHT_EFFECT_RAINBOW_SWIRL
#define RGBLIGHT_EFFECT_SNAKE
#define RGBLIGHT_EFFECT_KNIGHT
#define RGBLIGHT_EFFECT_CHRISTMAS
#define RGBLIGHT_EFFECT_STATIC_GRADIENT
#define RGBLIGHT_EFFECT_RGB_TEST
#define RGBLIGHT_EFFECT_ALTERNATING
#define RGBLIGHT_EFFECT_TWINKLE
#define RGBLIGHT_DEFAULT_HUE 50
#define RGBLIGHT_DEFAULT_MODE RGBLIGHT_MODE_BREATHING

/* COL2ROW or ROW2COL */
#define DIODE_DIRECTION ROW2COL

#define COMBO_COUNT 1

/* Mouse Key Scroll Settings */
#define MK_KINETIC_SPEED
#define MOUSEKEY_DELAY	50
#define MOUSEKEY_INTERVAL	10
#define MOUSEKEY_MOVE_DELTA	16	 
#define MOUSEKEY_INITIAL_SPEED	100	
#define MOUSEKEY_BASE_SPEED	5000	
#define MOUSEKEY_DECELERATED_SPEED	400	
#define MOUSEKEY_ACCELERATED_SPEED	3000	
#define MOUSEKEY_WHEEL_INITIAL_MOVEMENTS	16	
#define MOUSEKEY_WHEEL_BASE_MOVEMENTS	32	
#define MOUSEKEY_WHEEL_ACCELERATED_MOVEMENTS	48
#define MOUSEKEY_WHEEL_DECELERATED_MOVEMENTS	8

/* Encoder Tuning */
#define ENCODER_MAP_KEY_DELAY 20
#define ENCODER_RESOLUTION 2