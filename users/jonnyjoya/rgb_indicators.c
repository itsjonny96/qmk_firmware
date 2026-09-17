#include "rgb_indicators.h"
#include "timer.h"
#include <lib/lib8tion/lib8tion.h>

void set_layer_ripple(uint8_t led_min, uint8_t led_max, uint8_t r, uint8_t g, uint8_t b) {
  uint8_t t = (uint8_t)(timer_read32() >> 1);
  for (uint8_t i = led_min; i < led_max; i++) {
    if (g_led_config.flags[i] & (LED_FLAG_KEYLIGHT | LED_FLAG_MODIFIER)) {
      int16_t dx   = (int16_t)g_led_config.point[i].x - 112;
      int16_t dy   = (int16_t)g_led_config.point[i].y - 32;
      uint8_t dist = sqrt16((uint16_t)((int32_t)dx * dx + (int32_t)dy * dy));
      int16_t raw  = (int16_t)sin8(t - dist * 2) - 128;
      uint8_t bri  = raw > 0 ? (uint8_t)((uint16_t)raw * 2) : 0;
      rgb_matrix_set_color(i,
          (uint16_t)r * bri >> 8,
          (uint16_t)g * bri >> 8,
          (uint16_t)b * bri >> 8);
    }
  }
}

void caps_word_chevrons_downward(uint8_t led_min, uint8_t led_max) {
  uint16_t t        = (uint16_t)(timer_read32() >> 3);
  uint8_t  center_x = 112;

  for (uint8_t i = led_min; i < led_max; i++) {
    if (g_led_config.flags[i] & (LED_FLAG_KEYLIGHT | LED_FLAG_MODIFIER)) {
      uint8_t  x     = g_led_config.point[i].x;
      uint8_t  y     = g_led_config.point[i].y;
      uint8_t  dx    = (x > center_x) ? (x - center_x) : (center_x - x);
      uint16_t chev  = (uint16_t)y + (dx >> 1);
      uint16_t phase = (t - chev) % 56;
      if (phase < 18) {
        rgb_matrix_set_color(i, RGB_RED);
      } else {
        rgb_matrix_set_color(i, 0, 0, 0);
      }
    }
  }
}

void caps_chevrons_upward(uint8_t led_min, uint8_t led_max) {
  uint16_t t        = (uint16_t)(timer_read32() >> 3);
  uint8_t  center_x = 112;

  for (uint8_t i = led_min; i < led_max; i++) {
    if (g_led_config.flags[i] & (LED_FLAG_KEYLIGHT | LED_FLAG_MODIFIER)) {
      uint8_t  x     = g_led_config.point[i].x;
      uint8_t  y     = g_led_config.point[i].y;
      uint8_t  dx    = (x > center_x) ? (x - center_x) : (center_x - x);
      uint16_t chev  = (uint16_t)(64u - y) + (dx >> 1);
      uint16_t phase = (t - chev) % 56;
      if (phase < 18) {
        rgb_matrix_set_color(i, RGB_RED);
      } else {
        rgb_matrix_set_color(i, 0, 0, 0);
      }
    }
  }
}
