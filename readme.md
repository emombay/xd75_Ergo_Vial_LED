# EMombay-vial-led

Copy of the [EMombay-vial](../EMombay-vial) keymap with per-key lighting added. Same 7-layer layout (Workman/QWERTY/Symbols/Util/Numpad/Adjust/Game), same Vial/VialRGB support, same per-layer solid tint — plus a held-key highlight on selected layers.

## LED behavior

The board has 89 WS2812 LEDs: 75 per-key plus 14 underglow (defined at the keyboard level in `ymdk/id75`'s `info.json`).

- **Whole-board layer tint** as in EMombay-vial: each layer forces a solid color (`RGB_MATRIX_COLOR_LAYER_n` in `config.h`).
- **Held-key highlight** on the reactive layers — while a key is physically held it lights the highlight color, reverting to the layer tint on release:

  | Layer | Highlight |
  |---|---|
  | Workman | red |
  | Symbols | cyan |
  | Util | red |
  | Game | cyan |

  QWERTY, Numpad, and Adjust have no per-key reaction.
- **Underglow is pinned to the layer tint** regardless of the running effect.
- **Caps lock** lights the Caps Lock key red. The keyboard-level indicator in `ymdk/id75`'s `id75.c` is suppressed (via `rgb_matrix_indicators_user()` returning false) because it hardcodes LED 44 — the `KC_CAPS` position of the stock `vial` keymap, but `MO(_SYMB)` here.
- **Firmware owns lighting:** every layer change re-asserts the solid-color effect and layer color, so effect/color changes made from Vial's lighting tab only last until the next layer switch.

Implementation: `process_record_user()` maintains a list of held LED indices (`held_leds[]`), and `rgb_matrix_indicators_advanced_user()` paints the underglow, held keys, and caps lock over the solid background each frame. No reactive/heatmap effects are required for this. Layer colors are converted to RGB once per layer change rather than on every pass of the indicator hook, which runs once per LED batch.

This keymap has its own `VIAL_KEYBOARD_UID` (last byte differs from EMombay-vial's) so Vial treats the two firmwares as distinct keyboards.

## Building

```
make ymdk/id75/rp2040:EMombay-vial-led
```

The `rp2040` variant is pin-for-pin identical to the `ymdk/id75v3rp` board (same matrix pins, WS2812 on GP2, ROW2COL), so the resulting `.uf2` runs on that hardware too.

## Notes carried over from EMombay-vial

- Built-in keycodes in the default grid (`MO`, `PDF`, `TT`, `EE_CLR`); the named custom keycodes (WRKMN … ALTTAB) remain for Vial's keycode picker.
- Alt+Tab hold-to-repeat via the deferred executor (Alt released 1 s after the last tap).
- All RGB layer changes use `_noeeprom` calls, so layer switching never wears the flash-emulated EEPROM.
- Vial capacity: 32 macros, 8 combos, 8 key overrides; eager per-key debounce (`asym_eager_defer_pk`).
- The animation set is trimmed in `config.h` to a small selection; the held-key highlight works independently of the selected effect.
- The 3 `KC_NO` placeholders on the Symbols layer were hardcoded tap dances — recreate them from Vial's Tap Dance + Macro tabs (see EMombay-vial's readme for details).
