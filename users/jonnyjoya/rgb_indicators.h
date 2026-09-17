#pragma once

#include "quantum.h"

// Shared per-key RGB matrix indicator effects — ripple for momentary FN
// layers, chevron sweeps for Caps Word (downward) / Caps Lock (upward), so
// the two are visually distinguishable at a glance. Ripple center (112, 32)
// and chevron center_x (112) are fixed in LED coordinate space (0-224 x
// 0-64) — every board this is used on happens to fit that space closely
// enough that neither needed to move per-board.

void set_layer_ripple(uint8_t led_min, uint8_t led_max, uint8_t r, uint8_t g, uint8_t b);
void caps_word_chevrons_downward(uint8_t led_min, uint8_t led_max);
void caps_chevrons_upward(uint8_t led_min, uint8_t led_max);
