# NoodlePad v2 — master_map keymap plan

Fill in every `___` below, then tell me to build it. Plain English is fine
("Cmd+C", "volume mute", "hold = layer 2, tap = Esc") — I'll translate to
QMK keycodes. Leave a cell as `trans` to fall through to the layer below,
or `none` for a dead key.

## Hardware (v2)

- 9 keys in a 3x3 grid, `LAYOUT_ortho_3x3`, plus 1 rotary encoder.
- The **top-middle key is the encoder's push-switch** (matrix [0,1]), so
  there is no separate encoder-click key — position `T2` below IS the click.
- Rotation is mapped separately per layer (CCW / CW).
- 4 RGB LEDs (WS2812 on B7). Lighting comes later.

```
   ,-----------------------.
   |  T1   | T2/ENC |  T3   |      T2 = encoder click
   |-------+--------+-------|
   |  M1   |  M2    |  M3   |
   |-------+--------+-------|
   |  B1   |  B2    |  B3   |
   `-----------------------'
```

## Available shared-userspace features

- **AP_FN** — Apple Globe/Fn key (needs `APPLE_FN_ENABLE = yes`; forces NKRO
  off and spoofs an Apple VID/PID, which breaks VIA). Also `apple_fn_chord`
  for combos like Ctrl+Globe+Left.
- **App switcher on encoder** — existing master_map trick: hold Cmd and the
  encoder's Ctrl+Tab turns into Cmd+Tab / Cmd+Shift+Tab. Variants: Alt+turn =
  scroll, Shift+turn = text select.
- **Tap dance, Caps Word dance** — available if wanted.

## Layer switching

How do you get between the 5 layers? Pick one (or describe your own):

- [ ] A) Cycle: one key steps up/down through layers 0→1→2→3→4→0
- [ ] B) Momentary hold keys (MO) for layers 1–2, toggles for 3–4
- [ ] C) Dedicated layer-select layer (hold a key, press 1–5 to jump)
- [ ] D) Other: ___

Layer-switch key(s) live at position(s): ___

---

## Layer 0 — name: Base

Purpose: Base or home layer 

| | col 1 | col 2 (enc) | col 3 |
|---|---|---|---|
| **top** | T1: Screenshot + Markup (I believe CMD+4 on ipad) | T2 / ENC CLICK: CMD+H (Home on ipad) | T3: Control Center toggle(globe key) |
| **mid** | M1: tile window to the left | M2: toggle fullscreen mode | M3: tile right when tapped but when held I want it to do the split screen of the last two apps |
| **bot** | B1: App expose | B2: App library | B3: when held this will enable layer 1 and when double tapped I want this to toggle on layer 2 |

Encoder: CCW (left) = previous tab safari (CTRL+tab)  CW (right) = next tab safari

---

## Layer 1 — name: Safari

Purpose: Safari focused shortcuts 

| | col 1 | col 2 (enc) | col 3 |
|---|---|---|---|
| **top** | T1: close tab | T2 / ENC CLICK: when clicked on this layer I want it to cycle through layers 3, then 4, then always back to 0 | T3: New tab|
| **mid** | M1: move cursor to beginning of text field | M2: scroll up | M3: move cursor to end of text field |
| **bot** | B1: back in safari | B2: scroll down | B3: hold down for encoder click to cycle layers |

Encoder: CCW = ___   CW = ___ this is the layer where I want the encoder based app switcher to trigger the same way that it works for the keychron based keymaps
so when B3 is held down it behaves as if the cmd key is held down and then the encoder clicks move between the apps

---

## Layer 2 — name: Mail

Purpose: Shortcuts focused on Mail

| | col 1 | col 2 (enc) | col 3 |
|---|---|---|---|
| **top** | T1: exit this layer and go back to layer 0 | T2 / ENC CLICK: reply to email  | T3: flag selected email|
| **mid** | M1: delete email | M2: up arrow | M3: mark as unread |
| **bot** | B1: left arrow | B2: down arrow | B3: right arrow |

Encoder: CCW = ___   CW = ___ the behavior that I want for the encoder rotation is when moved to the right I want it to multiple select down the emails so I think the 
combo is something like cmd or shft held and then down arrow to select multiple emails at once. So select one more with every click. Every counter rotation would
unselect emails in the opposite direction

---

## Layer 3 — name: Shapr3d

Purpose: macros and shortcuts for Shapr3d software

| | col 1 | col 2 (enc) | col 3 |
|---|---|---|---|
| **top** | T1: ___ | T2 / ENC CLICK: ___ | T3: ___ |
| **mid** | M1: ___ | M2: ___ | M3: ___ |
| **bot** | B1: ___ | B2: ___ | B3: ___ |

Encoder: CCW = ___   CW = ___

---

## Layer 4 — name: Procreate

Purpose: macros and shortcuts for Procreate software

| | col 1 | col 2 (enc) | col 3 |
|---|---|---|---|
| **top** | T1: ___ | T2 / ENC CLICK: ___ | T3: ___ |
| **mid** | M1: ___ | M2: ___ | M3: ___ |
| **bot** | B1: ___ | B2: ___ | B3: ___ |

Encoder: CCW = ___   CW = ___

---

## Other decisions

- Where does the keymap go? [x] replace existing `master_map`  [ ] new keymap dir named: ___
- Keep the existing repeat-last-keys (REP1–3) and Cmd+C/Cmd+V tap-dance behavior? no I don't need this any more
- Use AP_FN (Apple spoof, no VIA, no NKRO)? yes
- Hold/tap (mod-tap, layer-tap) keys wanted: yes, outlined in the layers above
- Notes / anything else: ___

---


# Lighting plan

Underglow only: the board has 4 WS2812 LEDs on one data chain (pin B7,
`rgblight`, `led_count: 4`) and no per-key LEDs, so lighting is per layer, not
per key. Fill in each `___`. Plain English is fine ("solid blue", "slow
breathing teal", "off"). Colors can be names or hue/sat/value.

## Hardware

- How are the 4 LEDs placed? (corners / along one edge / other): positions are more or less arbitrary for me but the are arranged in a square with one in each corner
- Global brightness cap (0-255, 255 = max): half the brightness to start
- Idle behavior: dim after 10 minutes / turn off after never 

## Underglow (4 LEDs) — per layer

Per layer fill in: color or effect, speed (slow/med/fast), brightness (low/med/high).

| Layer | Name | Underglow (4 LEDs) |
|---|---|---|
| 0 | Base | I want a lime/neon green in a breathing pattern |
| 1 | Safari | I want 2 light blue RGB, 1 red, and one white and I want them all to rotare positions about once every second|
| 2 | Mail | blue on 2 leds and light blue on 2 leds and alternate them once every second |
| 3 | Shapr3d | purple, yellow, red, and green, rotating in a pinwheel just like layer 1 |
| 4 | Procreate | breathing while also going trough the spectrum of rgb on the leds |

Do the 4 LEDs ever show different colors from each other (e.g. 1-2 = layer
color, 3-4 = status)? yes, each one individually adressable

## Lighting extras

- Flash or pulse on layer change? no layer change indicator
- Show a status when a hold is active (e.g. B3 held = Safari layer)? no just enable the effect from above
- Show when the encoder app switcher (Cmd held) is active? no
- Notes: ___
