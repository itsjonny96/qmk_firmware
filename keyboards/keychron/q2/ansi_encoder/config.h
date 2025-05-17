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

#pragma once

/* RGB Matrix Configuration */
#define DRIVER_1_LED_TOTAL 34
#define DRIVER_2_LED_TOTAL 33
#define RGB_MATRIX_LED_COUNT (DRIVER_1_LED_TOTAL + DRIVER_2_LED_TOTAL)

/* Encoder used pins */
#define ENCODER_DEFAULT_POS 0x3

#define MK_KINETIC_SPEED	
#define MOUSEKEY_DELAY	5	
#define MOUSEKEY_INTERVAL	10	
#define MOUSEKEY_MOVE_DELTA	16	
#define MOUSEKEY_INITIAL_SPEED	100	
#define MOUSEKEY_BASE_SPEED	5000	
#define MOUSEKEY_DECELERATED_SPEED	400	
#define MOUSEKEY_ACCELERATED_SPEED	3000	
#define MOUSEKEY_WHEEL_INITIAL_MOVEMENTS	16	
#define MOUSEKEY_WHEEL_BASE_MOVEMENTS	50	
#define MOUSEKEY_WHEEL_ACCELERATED_MOVEMENTS	70
#define MOUSEKEY_WHEEL_DECELERATED_MOVEMENTS	8
#define MOUSEKEY_WHEEL_DELTA 5