#pragma once

#define ONESHOT_TAP_TOGGLE 2
#define ONESHOT_TIMEOUT 3000
#define TAPPING_TERM 200

/* Per-layer RGB tint (H, S, V) — consumed by layer_colors[] in keymap.c */
#define RGB_MATRIX_COLOR_LAYER_0 127, 255, 255
#define RGB_MATRIX_COLOR_LAYER_1 212, 255, 255
#define RGB_MATRIX_COLOR_LAYER_2 0, 255, 255
#define RGB_MATRIX_COLOR_LAYER_3 85, 255, 255
#define RGB_MATRIX_COLOR_LAYER_4 42, 255, 255
#define RGB_MATRIX_COLOR_LAYER_5 170, 255, 255
#define RGB_MATRIX_COLOR_LAYER_6 0, 255, 255

/* Held-key highlight (H, S, V) — while a key is physically held on a reactive
 * layer it shows this color, reverting to the layer tint on release.
 * Consumed by held_colors[] in keymap.c. */
#define RGB_MATRIX_COLOR_HELD_RED  0, 255, 255
#define RGB_MATRIX_COLOR_HELD_CYAN 127, 255, 255

/* Caps-lock indicator (H, S, V) — drawn on the KC_CAPS key. */
#define RGB_MATRIX_COLOR_CAPS 0, 255, 255

/* The board has 75 per-key LEDs plus 14 underglow LEDs (89 total, defined at
 * the keyboard level). The held-key highlight is drawn from
 * rgb_matrix_indicators_advanced_user, so no reactive effects are needed. */

/* Trim the animation set to a small, useful selection.
 * The keyboard-level json enables ~30 animations; keeping only these cuts
 * per-frame effect code and firmware size, and shrinks the Vial effect list:
 * SOLID_COLOR (always built in), BREATHING, CYCLE_ALL, CYCLE_LEFT_RIGHT,
 * CYCLE_UP_DOWN, RAINBOW_MOVING_CHEVRON, HUE_WAVE, GRADIENT_LEFT_RIGHT. */
#undef ENABLE_RGB_MATRIX_ALPHAS_MODS
#undef ENABLE_RGB_MATRIX_BAND_PINWHEEL_SAT
#undef ENABLE_RGB_MATRIX_BAND_PINWHEEL_VAL
#undef ENABLE_RGB_MATRIX_BAND_SAT
#undef ENABLE_RGB_MATRIX_BAND_SPIRAL_SAT
#undef ENABLE_RGB_MATRIX_BAND_SPIRAL_VAL
#undef ENABLE_RGB_MATRIX_BAND_VAL
#undef ENABLE_RGB_MATRIX_CYCLE_OUT_IN
#undef ENABLE_RGB_MATRIX_CYCLE_OUT_IN_DUAL
#undef ENABLE_RGB_MATRIX_CYCLE_PINWHEEL
#undef ENABLE_RGB_MATRIX_CYCLE_SPIRAL
#undef ENABLE_RGB_MATRIX_DUAL_BEACON
#undef ENABLE_RGB_MATRIX_GRADIENT_UP_DOWN
#undef ENABLE_RGB_MATRIX_HUE_BREATHING
#undef ENABLE_RGB_MATRIX_HUE_PENDULUM
#undef ENABLE_RGB_MATRIX_JELLYBEAN_RAINDROPS
#undef ENABLE_RGB_MATRIX_PIXEL_FLOW
#undef ENABLE_RGB_MATRIX_PIXEL_FRACTAL
#undef ENABLE_RGB_MATRIX_PIXEL_RAIN
#undef ENABLE_RGB_MATRIX_RAINBOW_BEACON
#undef ENABLE_RGB_MATRIX_RAINBOW_PINWHEELS
#undef ENABLE_RGB_MATRIX_RAINDROPS

#define VIAL_KEYBOARD_UID {0xA7, 0x90, 0x81, 0x84, 0x11, 0xB1, 0xCB, 0x5E}

#define VIAL_UNLOCK_COMBO_ROWS {0, 1}
#define VIAL_UNLOCK_COMBO_COLS {0, 1}

#define DYNAMIC_KEYMAP_LAYER_COUNT 8
#define DYNAMIC_KEYMAP_MACRO_COUNT 32

#define VIAL_TAP_DANCE_ENTRIES 8
#define VIAL_COMBO_ENTRIES 8
#define VIAL_KEY_OVERRIDE_ENTRIES 8
