// Custom TFT screen behavior, kept out of keymap.c so this can grow without
// bloating the keymap. Left/right ST7789 screens are the same physical
// hardware but this file (like keymap.c) runs identically on both halves —
// is_keyboard_left()/is_keyboard_master() are how each half's copy tells
// which one it is.

#include QMK_KEYBOARD_H
#include <lib/lib8tion/lib8tion.h>
#include "transactions.h"
#include "layers.h"
#include "display_custom.h"
#include "keyboards/mechboards/common/display_lcd.h"
#include "graphics/ghost_r0.qgf.h"
#include "graphics/ghost_r1.qgf.h"
#include "graphics/ghost_r2.qgf.h"
#include "graphics/ghost_r3.qgf.h"
#include "graphics/ghost_r4.qgf.h"
#include "graphics/ghost_r5.qgf.h"
#include "graphics/ghost_l0.qgf.h"
#include "graphics/ghost_l1.qgf.h"
#include "graphics/ghost_l2.qgf.h"
#include "graphics/ghost_l3.qgf.h"
#include "graphics/ghost_l4.qgf.h"
#include "graphics/ghost_l5.qgf.h"
#include "fonts/fn_indicator.qff.h"
#include "cheatsheets/cheatsheet_qmk.h"
#include "cheatsheets/cheatsheet_render.h"

#define UI_LCD_WIDTH    135
#define UI_LCD_HEIGHT   240
#define UI_LCD_OFFSET_X 52
#define UI_LCD_OFFSET_Y 40

#define UI_FRAME_MS 33 // ~30fps — the ghost is always drifting, so this always runs

// GHOST — paces the floor between both screens (left screen, a bezel gap,
// then right screen), like a retro platformer character rather than a free
// bouncing ball: constant walk speed, turning around at each wall or on an
// idle timer via the stop/look/commit state machine below. No runtime rotation or warping
// — Quantum Painter can't do that — so the flowing hem ripple is 6 pre-baked
// frames, and turning to face left/right is a swap between two pre-baked
// image sets (graphics/ghost_r*.qgf.c / ghost_l*.qgf.c) rather than a live
// mirror.
//
// Physics only run where is_keyboard_master() is true (that's the only half
// that sees every matrix event); position/hue/frame/facing are pushed to the
// other half over the split RPC below so both screens agree, regardless of
// which USB-C port is plugged in.

#define GHOST_W 80
#define GHOST_H 80
#define SCREEN_GAP  40 // virtual bezel width the ghost vanishes into while crossing
#define WORLD_W (UI_LCD_WIDTH * 2 + SCREEN_GAP)
#define WORLD_H UI_LCD_HEIGHT
#define RIGHT_ORIGIN_X (UI_LCD_WIDTH + SCREEN_GAP)

#define GHOST_RIPPLE_FRAMES          6
#define GHOST_RIPPLE_TICKS_PER_FRAME 5 // ~165ms/frame at UI_FRAME_MS -> ~1s full ripple cycle

// Walk speed lives in Q8 fixed point (px/frame * 256) so sub-1px/frame
// speeds still accumulate smoothly instead of truncating to a standstill.
// Constant — no accel/decel — the stop/look/commit state machine below is
// what still varies the pacing (walls, idle glances, double takes).
#define GHOST_WALK_SPEED_Q8 410 // ~1.6 px/frame

#define GHOST_FLOOR_MARGIN 16 // px between the ghost's feet and the screen's bottom edge
#define GHOST_BOB_AMP        4 // px of idle float, tied to distance walked rather than wall-clock time

#define GHOST_HUE_STEP 1 // per frame — full hue cycle ~ every 8.5s at 30fps

// STOP / LOOK / COMMIT — tuned in a browser canvas prototype first (same
// workflow as the rest of this screen work) before landing here. A "look"
// is 1 or 2 repeats of {face new heading, hold; face old heading, hold} —
// ghost_x is never touched while state == GHOST_STATE_LOOK, so he's always
// fully stopped for the whole beat sequence, and facing only ever changes
// together with the direction actually being applied to ghost_x once the
// look commits — never independently, either at a wall or mid-floor.
#define GHOST_LOOK_DURATION_MS       550 // hold per beat; a full look is 2 of these, a double take is 4
#define GHOST_DOUBLE_TAKE_PCT         35 // % chance a wall-triggered look repeats a second time
#define GHOST_PLAIN_TURN_PCT          50 // % chance a wall hit is just an instant turn, no look at all
#define GHOST_IDLE_GLANCE_AVG_MS    5500 // average gap between idle glances while walking normally
#define GHOST_IDLE_GLANCE_SPREAD_PCT  55 // +/- spread around that average, as a percent of it

typedef enum {
  GHOST_STATE_WALK,
  GHOST_STATE_LOOK,
} ghost_state_t;

typedef struct {
  int16_t x;
  uint8_t hue;
  uint8_t ripple_frame;
  bool    facing_right;
} ghost_sync_t;

static int32_t  ghost_x_subpx             = 30 << 8;
static int16_t  ghost_x                   = 30;
static int8_t   ghost_direction           = 1; // +1 walking right, -1 walking left
static uint8_t  ghost_hue                 = 0;
static uint8_t  ghost_ripple_frame        = 0;
static uint8_t  ghost_ripple_tick_count   = 0;
static bool     ghost_facing_right        = true;

static ghost_state_t ghost_state                = GHOST_STATE_WALK;
static uint32_t      ghost_next_idle_glance_at  = 0;
static uint32_t      ghost_look_beat_started_at = 0;
static uint8_t       ghost_look_beat_index      = 0;
static uint8_t       ghost_look_beat_total      = 0; // 2 (single look) or 4 (double take)
static bool          ghost_look_will_flip       = false; // false: idle glance, resumes same direction
static int8_t        ghost_look_old_dir         = 1;
static int8_t        ghost_look_new_dir         = 1;

static int16_t ghost_x_synced            = 30;
static uint8_t ghost_hue_synced          = 0;
static uint8_t ghost_ripple_frame_synced = 0;
static bool    ghost_facing_right_synced = true;

static bool ghost_roll_pct(uint8_t pct) {
  return random8() < (uint8_t)(((uint16_t)255 * pct) / 100);
}

static uint16_t ghost_idle_glance_delay(void) {
  const uint16_t spread = (GHOST_IDLE_GLANCE_AVG_MS * GHOST_IDLE_GLANCE_SPREAD_PCT) / 100;
  const uint16_t lo     = (GHOST_IDLE_GLANCE_AVG_MS > spread) ? (GHOST_IDLE_GLANCE_AVG_MS - spread) : 200;
  const uint16_t hi     = GHOST_IDLE_GLANCE_AVG_MS + spread;
  return random16_min_max(lo, hi);
}

// Begins a stop-and-look sequence. will_flip=true is a real direction change
// (wall hit that lost the plain-turn coin flip): looks toward the new
// heading first, then back to the old one, optionally twice (double take),
// then commits to actually walking the new way. will_flip=false is just an
// idle "checking out the box" glance: same look-back shape, but always a
// single rep, and resumes in the original direction — either way ghost_x
// doesn't move again until the sequence commits.
static void ghost_enter_look(bool will_flip) {
  int8_t old_dir     = ghost_direction;
  int8_t new_dir     = will_flip ? (int8_t)-old_dir : old_dir;
  bool   double_take = will_flip && ghost_roll_pct(GHOST_DOUBLE_TAKE_PCT);

  ghost_state                = GHOST_STATE_LOOK;
  ghost_look_beat_total      = double_take ? 4 : 2;
  ghost_look_beat_index      = 0;
  ghost_look_beat_started_at = timer_read32();
  ghost_look_will_flip       = will_flip;
  ghost_look_old_dir         = old_dir;
  ghost_look_new_dir         = new_dir;
  ghost_facing_right         = new_dir > 0; // beat 0: look toward the new/peek heading first
}

static void ghost_commit_look(uint32_t now) {
  if (ghost_look_will_flip) ghost_direction = ghost_look_new_dir;
  ghost_facing_right        = ghost_direction > 0; // resume only in sync with the direction being applied
  ghost_state                = GHOST_STATE_WALK;
  ghost_next_idle_glance_at = now + ghost_idle_glance_delay();
}

// Half the time (GHOST_PLAIN_TURN_PCT) a wall hit is just an instant turn —
// keeps walking, no stop — so the look-back ritual reads as a deliberate
// beat rather than something that happens literally every single lap.
static void ghost_handle_wall_hit(void) {
  if (ghost_roll_pct(GHOST_PLAIN_TURN_PCT)) {
    ghost_direction    = (int8_t)-ghost_direction;
    ghost_facing_right = ghost_direction > 0; // flips together, never one frame apart
  } else {
    ghost_enter_look(true);
  }
}

static void ghost_step_walk(uint32_t now) {
  ghost_x_subpx += (int32_t)GHOST_WALK_SPEED_Q8 * ghost_direction;
  int16_t new_x = (int16_t)(ghost_x_subpx >> 8);

  if (new_x <= 0) {
    ghost_x_subpx = 0;
    ghost_x       = 0;
    ghost_handle_wall_hit();
    return;
  }
  if (new_x >= WORLD_W - GHOST_W) {
    ghost_x_subpx = (int32_t)(WORLD_W - GHOST_W) << 8;
    ghost_x       = WORLD_W - GHOST_W;
    ghost_handle_wall_hit();
    return;
  }

  ghost_x            = new_x;
  ghost_facing_right = ghost_direction > 0; // structural invariant — never set independently while walking

  if (now >= ghost_next_idle_glance_at) {
    ghost_enter_look(false);
  }
}

static void ghost_step_look(uint32_t now) {
  // ghost_x is intentionally untouched here — no lateral motion during any
  // look beat, whether it's a wall-turn look or an idle glance.
  if (timer_elapsed32(ghost_look_beat_started_at) < GHOST_LOOK_DURATION_MS) return;

  ghost_look_beat_started_at = now;
  ghost_look_beat_index++;
  if (ghost_look_beat_index >= ghost_look_beat_total) {
    ghost_commit_look(now);
    return;
  }
  // Beats alternate: even index looks toward the new/peek heading, odd
  // index looks back to the old one — matches the order ghost_enter_look()
  // already set for beat 0.
  int8_t beat_dir     = (ghost_look_beat_index % 2 == 0) ? ghost_look_new_dir : ghost_look_old_dir;
  ghost_facing_right  = beat_dir > 0;
}

static void ghost_walk_tick(void) {
  uint32_t now = timer_read32();

  if (ghost_state == GHOST_STATE_WALK) {
    ghost_step_walk(now);
  } else {
    ghost_step_look(now);
  }

  ghost_hue += GHOST_HUE_STEP;

  if (++ghost_ripple_tick_count >= GHOST_RIPPLE_TICKS_PER_FRAME) {
    ghost_ripple_tick_count = 0;
    ghost_ripple_frame      = (ghost_ripple_frame + 1) % GHOST_RIPPLE_FRAMES;
  }
}

void ghost_sync_slave_handler(uint8_t in_buflen, const void *in_data, uint8_t out_buflen, void *out_data) {
  const ghost_sync_t *m2s  = (const ghost_sync_t *)in_data;
  ghost_x_synced            = m2s->x;
  ghost_hue_synced          = m2s->hue;
  ghost_ripple_frame_synced = m2s->ripple_frame;
  ghost_facing_right_synced = m2s->facing_right;
}

static void ghost_sync_send(void) {
  ghost_sync_t data = {
      .x            = ghost_x,
      .hue          = ghost_hue,
      .ripple_frame = ghost_ripple_frame,
      .facing_right = ghost_facing_right,
  };
  transaction_rpc_send(RPC_ID_USER_GHOST_SYNC, sizeof(data), &data);
}

// CUSTOM CLIPPED GHOST RENDERING — qp_drawimage_recolor always draws a
// sprite whole from a single origin (no source-cropping), so a sprite
// exiting past a screen's left edge (negative x) can only vanish outright,
// not partially draw. To get a real edge-to-edge clip in both directions,
// the 12 ghost frames are decoded ONCE at boot into a bit-packed cache
// (they're tiny: single-frame GRAYSCALE_1BPP QGF images, RLE-compressed —
// see qgf.h) and plotted pixel-by-pixel every frame instead, skipping only
// the columns/rows that fall outside this half's [0, UI_LCD_WIDTH) x
// [0, UI_LCD_HEIGHT) visible range. Background pixels are skipped entirely
// (not drawn) since the whole screen is already cleared to black every
// frame in screen_frame() — only the outline's "on" bits need plotting.

#define GHOST_BITMAP_BYTES ((GHOST_W * GHOST_H + 7) / 8) // 800 bytes/frame, row-major, LSB-first per byte

static uint8_t ghost_bitmap_right[GHOST_RIPPLE_FRAMES][GHOST_BITMAP_BYTES];
static uint8_t ghost_bitmap_left[GHOST_RIPPLE_FRAMES][GHOST_BITMAP_BYTES];

static inline bool ghost_bitmap_get(const uint8_t *bitmap, uint8_t col, uint8_t row) {
  uint16_t idx = (uint16_t)row * GHOST_W + col;
  return (bitmap[idx >> 3] >> (idx & 7)) & 1;
}

static inline void ghost_bitmap_set(uint8_t *bitmap, uint8_t col, uint8_t row) {
  uint16_t idx = (uint16_t)row * GHOST_W + col;
  bitmap[idx >> 3] |= (uint8_t)(1u << (idx & 7));
}

// Minimal QGF reader for exactly this asset shape (single frame,
// GRAYSCALE_1BPP, RLE-compressed, no palette, no delta) -- walks the real
// block headers rather than hardcoding byte offsets, matching qgf.h's
// qgf_block_header_v1_t / qgf_graphics_descriptor_v1_t / qgf_frame_v1_t /
// qgf_data_v1_t layouts and qp_draw_codec.c's RLE marker-byte scheme
// (marker >= 128: that many literal bytes follow; marker < 128: repeat the
// next single byte that many times).
static void ghost_decode_frame(const uint8_t *src, uint8_t *bitmap_out) {
  uint32_t pos = 23;    // graphics descriptor: header(5) + 18-byte body
  pos += 5 + 4;         // frame-offsets block: header(5) + 1 offset (4 bytes)
  pos += 11;            // frame descriptor: header(5) + 6-byte body
  pos += 5;             // data block header, RLE pixel stream follows

  memset(bitmap_out, 0, GHOST_BITMAP_BYTES);

  const uint16_t total_pixels = GHOST_W * GHOST_H;
  uint16_t       pixel_idx    = 0;

  while (pixel_idx < total_pixels) {
    uint8_t marker  = src[pos++];
    bool    literal = marker >= 128;
    uint8_t run_len = literal ? (uint8_t)(marker - 127) : marker;
    uint8_t repeated_byte = literal ? 0 : src[pos++];

    for (uint8_t i = 0; i < run_len && pixel_idx < total_pixels; i++) {
      uint8_t byteval = literal ? src[pos++] : repeated_byte;
      for (uint8_t b = 0; b < 8 && pixel_idx < total_pixels; b++, pixel_idx++) {
        // GRAYSCALE_1BPP: bit 1 = the lighter raw shade (majority fill +
        // background), bit 0 = the darker shade (minority outline). We only
        // want the outline plotted, so cache "bit is 0" as the "on" bit.
        if (!(byteval & (1 << b))) {
          ghost_bitmap_set(bitmap_out, pixel_idx % GHOST_W, pixel_idx / GHOST_W);
        }
      }
    }
  }
}

// Idle float, tied to distance walked (rather than an independent wall-clock
// phase) so it stays continuous across the master/slave hand-off with no
// extra state to sync.
static int8_t ghost_bob(int16_t world_x) {
  uint8_t phase     = (uint8_t)(world_x * 3);
  int16_t centered = (int16_t)sin8(phase) - 128;
  return (int8_t)((centered * GHOST_BOB_AMP) / 128);
}

// Draws the ghost onto this half's surface, clipped column-by-column and
// row-by-row against the panel edges -- it pushes all the way through to
// the last visible pixel while crossing the bezel gap, rather than the
// all-or-nothing pop in/out qp_drawimage_recolor would give.
static void draw_ghost(void) {
  int16_t world_x     = is_keyboard_master() ? ghost_x : ghost_x_synced;
  uint8_t hue          = is_keyboard_master() ? ghost_hue : ghost_hue_synced;
  uint8_t ripple_frame = is_keyboard_master() ? ghost_ripple_frame : ghost_ripple_frame_synced;
  bool    facing_right = is_keyboard_master() ? ghost_facing_right : ghost_facing_right_synced;

  int16_t screen_origin_x = is_keyboard_left() ? 0 : RIGHT_ORIGIN_X;
  int16_t local_x         = world_x - screen_origin_x;
  if (local_x <= -GHOST_W || local_x >= UI_LCD_WIDTH) return; // fully off this half's screen

  const uint8_t *frame_bitmap = facing_right ? ghost_bitmap_right[ripple_frame] : ghost_bitmap_left[ripple_frame];
  int16_t        world_y      = (UI_LCD_HEIGHT - GHOST_H - GHOST_FLOOR_MARGIN) + ghost_bob(world_x);

  uint8_t col_start = (uint8_t)(local_x < 0 ? -local_x : 0);
  uint8_t col_end   = (uint8_t)(local_x + GHOST_W > UI_LCD_WIDTH ? UI_LCD_WIDTH - local_x : GHOST_W);

  for (uint8_t row = 0; row < GHOST_H; row++) {
    int16_t screen_y = world_y + row;
    if (screen_y < 0 || screen_y >= UI_LCD_HEIGHT) continue;
    for (uint8_t col = col_start; col < col_end; col++) {
      if (ghost_bitmap_get(frame_bitmap, col, row)) {
        qp_setpixel(surface, (uint16_t)(local_x + col), (uint16_t)screen_y, hue, 255, 255);
      }
    }
  }
}

// LAYER INDICATOR — left screen only. While FN1/FN2 is held, "FN1"/"FN2"
// fades in centered on the left screen, superimposed over the ghost (which
// keeps walking/rippling underneath, unpaused) and fades back out on
// release, set in a custom DIN Condensed Bold font (fonts/fn_indicator.qff.c,
// only the F/N/1/2 glyphs, loaded once in display_init_user() below). Colors
// match the ripple/underglow assignment in keymap.c's
// rgb_matrix_indicators_advanced_user (FN1 = green, FN2 = blue).
//
// LAYER_IND_MIN_HOLD_MS debounces the raw layer state before it's allowed to
// start the fade-in: _FN1/_FN2 are LT(..., KC_SPC) on the thumb space keys
// with get_hold_on_other_key_press() (see keymap.c), which resolves a hold
// the instant another key overlaps the space press — normal fast typing
// rolls onto/off the space bar between words often enough that this fires
// briefly by accident, which without the debounce read as the indicator
// blinking on every so often while just typing normally. Genuine holds (nav/
// media taps under FN1/FN2) stay comfortably past this threshold, so they're
// unaffected — only the indicator's own reaction is delayed, not the actual
// layer-hold responsiveness typing depends on.

#define LAYER_IND_FADE_STEP    43  // ~200ms fade at UI_FRAME_MS
#define LAYER_IND_MIN_HOLD_MS 100  // filters out momentary FN1/FN2 activations from typing rollover

enum {
  LAYER_IND_NONE,
  LAYER_IND_FN1,
  LAYER_IND_FN2,
};

static painter_font_handle_t fn_indicator_font;

static void draw_layer_word(const char *text, uint8_t hue, uint8_t sat, uint8_t val) {
  uint16_t w = qp_textwidth(fn_indicator_font, text);
  uint16_t x = (UI_LCD_WIDTH - w) / 2;
  uint16_t y = (UI_LCD_HEIGHT - fn_indicator_font->line_height) / 2;
  qp_drawtext_recolor(surface, x, y, fn_indicator_font, text, hue, sat, val, 0, 0, 0);
}

static uint8_t  layer_ind_shown       = LAYER_IND_NONE;
static uint8_t  layer_ind_val         = 0;
static uint8_t  layer_ind_raw         = LAYER_IND_NONE; // last-seen highest layer, pre-debounce
static uint32_t layer_ind_raw_since   = 0;

static void layer_indicator_advance(void) {
  uint8_t highest = get_highest_layer(layer_state);
  uint8_t raw      = (highest == _FN1) ? LAYER_IND_FN1 : (highest == _FN2) ? LAYER_IND_FN2 : LAYER_IND_NONE;

  if (raw != layer_ind_raw) {
    layer_ind_raw       = raw;
    layer_ind_raw_since = timer_read32();
  }

  bool    sustained = (raw != LAYER_IND_NONE) && (timer_elapsed32(layer_ind_raw_since) >= LAYER_IND_MIN_HOLD_MS);
  uint8_t target     = sustained ? raw : LAYER_IND_NONE;

  if (target != LAYER_IND_NONE) {
    layer_ind_shown = target;
  }

  uint8_t target_val = (target != LAYER_IND_NONE) ? 255 : 0;
  if (layer_ind_val < target_val) {
    layer_ind_val = qadd8(layer_ind_val, LAYER_IND_FADE_STEP);
  } else if (layer_ind_val > target_val) {
    layer_ind_val = qsub8(layer_ind_val, LAYER_IND_FADE_STEP);
  }

  if (layer_ind_val == 0) {
    layer_ind_shown = LAYER_IND_NONE;
  }
}

static void draw_layer_indicator(void) {
  if (layer_ind_shown == LAYER_IND_FN1) {
    draw_layer_word("FN1", 85, 255, layer_ind_val); // green
  } else if (layer_ind_shown == LAYER_IND_FN2) {
    draw_layer_word("FN2", 170, 255, layer_ind_val); // blue
  }
}

// FRAME LOOP — one shared ~30fps tick drives both the ghost and the layer
// indicator on every half. Physics/RPC only run on master; every half draws.
//
// screen_last_bl lives at file scope (not local to screen_frame(), like the
// idle-dim logic used to be) because display_custom_set_suspended() below
// also needs to save/restore it when USB suspend forces the backlight off
// out-of-band from the normal idle timeout.

static uint8_t screen_last_bl   = 255; // 255 = "not currently dimmed/off"
static bool    screen_suspended = false;

void display_custom_set_suspended(bool suspended) {
  screen_suspended = suspended;
  if (suspended) {
    if (screen_last_bl == 255) screen_last_bl = get_backlight_level();
    backlight_level_noeeprom(0);
    qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, 0, 0, 0, true);
    qp_surface_draw(surface, lcd, UI_LCD_OFFSET_X, UI_LCD_OFFSET_Y, false);
  }
  // Waking: backlight restore is left to screen_frame()'s normal idle-timeout
  // branch below, same path a regular idle-dim wake already takes — there's
  // no fresh input yet at the instant of USB wake, so restoring immediately
  // here would just get re-dimmed the next tick anyway.
}

// STOCK UI TOGGLE — display_ui_init()/display_task_kb() are the Mechboards
// stock renderer (keyboards/mechboards/common/display_lcd.c: WPM/layers/OS
// on the left half, RGB mode/backlight bars on the right). They've been dead
// code since display_init_user() below returns false — that only skips the
// stock renderer's OWN one-time init + its own recurring redraw timer, it
// doesn't remove the functions themselves, so they're still perfectly
// callable on demand. display_ui_init() isn't in display_lcd.h (only
// display_task_kb()/display_task_user() are), but it has external linkage
// (it's not `static` in display_lcd.c), so a local prototype here is enough
// to call it — display_lcd.c is vendored and never edited directly.
extern void display_ui_init(void);

static bool screen_show_stock = false;

void display_custom_set_stock_ui(bool show_stock) {
  screen_show_stock = show_stock;
  if (screen_show_stock) display_ui_init(); // (re)draw the stock UI's static labels fresh
}

bool display_custom_toggle_stock_ui(void) {
  display_custom_set_stock_ui(!screen_show_stock);
  return screen_show_stock;
}

static void screen_frame(void) {
  if (screen_suspended) return; // already blanked in display_custom_set_suspended()

  if (cs_qmk_active()) {
    // Cheatsheet mode fully owns both screens while active: no ghost
    // walking/RPC, no stock UI, nothing else draws. Whatever was showing
    // before (ghost or stock) simply resumes here once this stops being
    // true, since neither branch below ever ran or touched its own state
    // in the meantime.
    cs_qmk_frame();
    return;
  }

  if (screen_show_stock) {
    display_task_kb(); // stock renderer draws + blits its own frame, own idle-dim logic
    return;             // ghost stays frozen wherever it was — no walking/RPC while hidden
  }

  if (is_keyboard_master()) {
    if (last_input_activity_elapsed() > QUANTUM_PAINTER_DISPLAY_TIMEOUT) {
      if (screen_last_bl == 255) screen_last_bl = get_backlight_level();
      backlight_level_noeeprom(0);
    } else {
      if (screen_last_bl != 255) backlight_level_noeeprom(screen_last_bl);
      screen_last_bl = 255;
    }

    ghost_walk_tick();
    ghost_sync_send();
  }

  layer_indicator_advance();

  qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, 0, 0, 0, true);
  draw_ghost(); // always drawn/walking, never paused by the layer indicator
  if (is_keyboard_left() && layer_ind_val > 0) {
    draw_layer_indicator(); // superimposed on top of the ghost
  }
  qp_surface_draw(surface, lcd, UI_LCD_OFFSET_X, UI_LCD_OFFSET_Y, false);
}

static uint32_t screen_frame_callback(uint32_t trigger_time, void *cb_arg) {
  screen_frame();
  return UI_FRAME_MS;
}

void display_custom_init(void) {
  transaction_register_rpc(RPC_ID_USER_GHOST_SYNC, ghost_sync_slave_handler);
  random16_add_entropy(timer_read());
}

bool display_init_user(void) {
  static const uint8_t *const right_gfx[GHOST_RIPPLE_FRAMES] = {gfx_ghost_r0, gfx_ghost_r1, gfx_ghost_r2, gfx_ghost_r3, gfx_ghost_r4, gfx_ghost_r5};
  static const uint8_t *const left_gfx[GHOST_RIPPLE_FRAMES]  = {gfx_ghost_l0, gfx_ghost_l1, gfx_ghost_l2, gfx_ghost_l3, gfx_ghost_l4, gfx_ghost_l5};
  for (uint8_t i = 0; i < GHOST_RIPPLE_FRAMES; i++) {
    ghost_decode_frame(right_gfx[i], ghost_bitmap_right[i]);
    ghost_decode_frame(left_gfx[i], ghost_bitmap_left[i]);
  }
  fn_indicator_font = qp_load_font_mem(font_fn_indicator);
  cs_render_init();

  qp_rect(surface, 0, 0, UI_LCD_WIDTH - 1, UI_LCD_HEIGHT - 1, 0, 0, 0, true);
  qp_surface_draw(surface, lcd, UI_LCD_OFFSET_X, UI_LCD_OFFSET_Y, false);
  defer_exec(UI_FRAME_MS, screen_frame_callback, NULL);
  return false; // stock UI (layers/WPM/OS or RGB/backlight) fully replaced above
}
