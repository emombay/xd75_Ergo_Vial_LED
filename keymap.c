#include QMK_KEYBOARD_H

enum layers {
    _WORK,   // Workman (default)
    _QWERTY, // QWERTY
    _SYMB,   // symbols
    _UTIL,   // utility / shortcuts
    _NUM,    // numpad + mouse keys
    _ADJ,    // adjust keys
    _GAME,   // game keys
};

// Named keycodes exposed in Vial's keycode picker ("User" tab). Order must
// match the customKeycodes array in vial.json. The keymap grid below uses the
// equivalent built-ins (MO/PDF/TT/EE_CLR); these exist so keys reassigned from
// the Vial app get friendly names.
enum custom_keycodes {
    WRKMN = QK_KB_0, // persistent default layer: Workman
    QWERTY,          // persistent default layer: QWERTY
    SYMB,            // momentary Symbols layer
    UTIL,            // momentary Util layer
    NUM,             // momentary Numpad layer
    ADJUST,          // momentary Adjust layer
    GAME,            // toggle Game layer
    EPRM,            // reset EEPROM to defaults
    ALTTAB,          // hold-to-repeat Alt+Tab
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/* Keymap 0: Workman layer
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * |   `    | 1      | 2      | 3      | 4      | 5      | UNDO   |PrintSc |  Redo  | 6      | 7      | 8      | 9      | 0      | NUM    |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * | TAB    | Q      | D      | R      | W      | B      | DELETE | CAPS   |CRTL+Win| J      | F      | U      | P      | ;      | \      |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * | CODE   | A      | S      | H      | T      | G      | _      | Esc    | Meh    | Y      | N      | E      | O      | I      | '      |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * | LSHIFT | Z      | X      | M      | C      | V      | App    | COPY   | BackSp | K      | L      | ,      | .      | /      | RSHIFT |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * | LCTRL  | AltTab |  LGui  |  Alt   | RCTRL  |  UTIL  | BackSp | PASTE  | Enter  | SPACE  |  Left  |  Down  |   Up   | Right  | TT(NUM)|
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */

 [_WORK] = LAYOUT_ortho_5x15(
    KC_GRV,  KC_1,     KC_2,    KC_3,    KC_4,   KC_5,      C(KC_Z), KC_PSCR, C(KC_Y),     KC_6,   KC_7,   KC_8,    KC_9,    KC_0,    TO(_NUM),
    KC_TAB,  KC_Q,     KC_D,    KC_R,    KC_W,   KC_B,      KC_DEL,  KC_CAPS, C(G(KC_NO)), KC_J,   KC_F,   KC_U,    KC_P,    KC_SCLN, KC_BSLS,
    MO(_SYMB),KC_A,    KC_S,    KC_H,    KC_T,   KC_G,      KC_UNDS, KC_ESC,  KC_MEH,      KC_Y,   KC_N,   KC_E,    KC_O,    KC_I,    KC_QUOT,
    KC_LSFT, KC_Z,     KC_X,    KC_M,    KC_C,   KC_V,      KC_APP,  C(KC_C), KC_BSPC,     KC_K,   KC_L,   KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
    KC_LCTL, ALTTAB,   KC_LGUI, KC_LALT, KC_RCTL,MO(_UTIL), KC_BSPC, C(KC_V), KC_ENT,      KC_SPC, KC_LEFT,KC_DOWN, KC_UP,   KC_RGHT, TT(_NUM)
 ),
/* Keymap 1: Basic layer
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * |        | 1      | 2      | 3      | 4      | 5      |        |        |        | 6      | 7      | 8      | 9      | 0      |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * |        | Q      | W      | E      | R      | T      |        |        |        | Y      | U      | I      | O      | P      |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * |        | A      | S      | D      | F      | G      |        |        |        | H      | J      | K      | L      | ;      |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * |        | Z      | X      | C      | V      | B      |        |        |        | N      | M      | ,      | .      | /      |        |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * |        |        |        |        |        |        |        |        |        |        |        |        |        |        |        |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */

 [_QWERTY] = LAYOUT_ortho_5x15(
    _______, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    _______, _______, _______, KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    _______  ,
    _______, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    _______, _______, _______, KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    _______  ,
    _______, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    _______, _______, _______, KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, _______  ,
    _______, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    _______, _______, _______, KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, _______  ,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
 ),

/* Keymap 2: Symbol Layer
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * |        | F1     | F2     | F3     | F4     | F5     |        |        |        | F6     | F7     | F8     | F9     | F10    | F11    |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * |        |  +     |  =     |  {     |  }     | |      |        |        |        |        | TD_2EQ |        |        |        | F12    |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * |        | &      |  -     |  (     |  )     | `      |        |        |        |        | TD_3EQ | TD_FUN |        |        |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * |        | <      |  >     |  [     |  ]     |  ~     |        |        |        |        |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * |        | F8     | F9     | F10    | F11    |        |        |        |        |        |        |        |        |        |        |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */
// SYMBOLS
// NOTE: the 3 positions below were TD_2EQ/TD_3EQ/TD_FUN in the original custom
// tap-dance implementation (tap "==" / "===" / "=>", double-tap "!=" / "!==" / "() => {}").
// Vial's own tap-dance system owns `tap_dance_actions[]`, so those custom SEND_STRING
// dances were removed here; recreate them from the Vial app's Tap Dance + Macro tabs,
// then reassign these KC_NO placeholders to the resulting TD(n) keycodes.
 [_SYMB] = LAYOUT_ortho_5x15( /* QWERTY */
    _______, KC_F1,   KC_F2,   KC_F3,  KC_F4,  KC_F5,   _______, _______, _______, KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11  ,
    _______, KC_PLUS, KC_EQL,  KC_LCBR,KC_RCBR,KC_PIPE, _______, _______, _______, _______, KC_NO,   _______, _______, _______, KC_F12  ,
    _______, KC_AMPR, KC_MINS, KC_LPRN,KC_RPRN,KC_GRV,  _______, _______, _______, _______, KC_NO,   KC_NO,   _______, _______, _______  ,
    _______, KC_LT,   KC_GT,   KC_LBRC,KC_RBRC,KC_TILD, _______, _______, _______, _______, _______, _______, _______, _______, _______  ,
    _______, KC_F8,   KC_F9,   KC_F10, KC_F11, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
 ),

/* Keymap 3: UTIL Layer
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * |        | F1     | F2     | F3     | F4     | F5     |        |        |        | F6     | F7     | F8     | F9     | F10    | F11    |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * |Ctrl+Tab|        | Ctrl+D | Ctrl+R | Ctrl+W |        |        |        |        |        | Ctrl+F |        | Ctrl+P |        | F12    |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * |        | All    | Save   |        |Ctrl+T  |        |        |        |        |        | Home   | PgDown | PgUp   | End    | Insert |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * |        |        | Cut    |        | Copy   | Paste  |        |        |        | Prev   | Next   | Vol-   | Vol+   | Play   |        |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * |        |        |        | Undo   | Redo   |        |        |        |        |        | Ctrl+< | Ctrl+^ | Ctrl+v | Ctrl+> |        |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */
 [_UTIL] = LAYOUT_ortho_5x15( /* QWERTY */
    _______,      KC_F1,   KC_F2,     KC_F3,     KC_F4,      KC_F5,   _______, _______, _______, KC_F6,   KC_F7,     KC_F8,     KC_F9,      KC_F10,     KC_F11  ,
    C(KC_TAB),    _______, C(KC_D),   C(KC_R),   C(KC_W),    _______, _______, _______, _______, _______, C(KC_F),   _______,   C(KC_P),    _______,    KC_F12  ,
    _______,      C(KC_A), C(KC_S),   _______,   C(KC_T),    _______, _______, _______, _______, _______, KC_HOME,   KC_PGDN,   KC_PGUP,    KC_END,     KC_INS  ,
    _______,      _______, C(KC_X),   _______,   C(KC_C),    C(KC_V), _______, _______, _______, KC_MPRV, KC_MNXT,   KC_VOLD,   KC_VOLU,    KC_MPLY,    _______  ,
    _______,      _______, _______,   C(KC_Z),   C(KC_Y),    _______, _______, _______, _______, _______, C(KC_LEFT),C(KC_DOWN),C(KC_UP),   C(KC_RGHT), _______
 ),
/* Keymap 4: Numpad Layer
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * |        |        |        |        |        |        |        |        |        |        | NumLk  | /      | *      | -      | ADJUST |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * |        |        | Lclk   | MsUp   | Rclk   |        |        |        |        |        | 7      | 8      | 9      | +      |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * |        |        | MsLeft | MsDown | MsRght |        |        |        |        |        | 4      | 5      | 6      | +      |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * |        |        |        |        | App    |        |        |        |        |        | 1      | 2      | 3      | Enter  |        |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * |        |        |        |        |        |        |        |        |        |        | 0      | 0      | .      | =      |        |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */

 [_NUM] = LAYOUT_ortho_5x15(
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_NUM,  KC_PSLS, KC_PAST, KC_PMNS, TO(_ADJ)  ,
    _______, _______, KC_BTN1, KC_MS_U, KC_BTN2, _______, _______, _______, _______, _______, KC_KP_7, KC_KP_8, KC_KP_9, KC_PPLS, _______  ,
    _______, _______, KC_MS_L, KC_MS_D, KC_MS_R, _______, _______, _______, _______, _______, KC_KP_4, KC_KP_5, KC_KP_6, KC_PPLS, _______  ,
    _______, _______, _______, _______, KC_APP,  _______, _______, _______, _______, _______, KC_KP_1, KC_KP_2, KC_KP_3, KC_PENT, _______  ,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_KP_0, KC_KP_0, KC_PDOT, KC_EQL,  _______
 ),
/* Keymap 5: Adjust
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * |        |        |        |        |        |        | Bright-| WRKM   | Hue-   |        | EE_CLR |        | AGnorm | AGswap | Game   |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * |        |        |        |        |        |        | Bright+| QWRTY  | Hue+   |        |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * |        |        |        |        |        |        |        | Animat |        |        |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * |        |        |        |        |        |        |        |        |        |        |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * |        |        |        |        |        |        |        |        |        |        |        |        |        |        |        |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */
[_ADJ] = LAYOUT_ortho_5x15(
     _______, _______, _______, _______, _______, _______, RM_VALD, PDF(_WORK),   RM_HUED, _______, EE_CLR,  _______, AG_NORM, AG_SWAP, TO(_GAME),
     _______, _______, _______, _______, _______, _______, RM_VALU, PDF(_QWERTY), RM_HUEU, _______, _______, _______, _______, _______, _______  ,
     _______, _______, _______, _______, _______, _______, _______, RM_NEXT,      _______, _______, _______, _______, _______, _______, _______  ,
     _______, _______, _______, _______, _______, _______, _______, _______,      _______, _______, _______, _______, _______, _______, _______  ,
     _______, _______, _______, _______, _______, _______, _______, _______,      _______, _______, _______, _______, _______, _______, _______
  ),

/* Keymap 6: Game
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * |        |        |        |        |        |        |        |        |        |        |        |        |        |        | Wrkmn  |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * |        |        |        |        |        |        |        |        |        |        |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * |    ;   |        |        |        |        |        |        |        |        |        |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * |        |        |        |        |        |        |        |        |        |        |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * |        |        |        |        |        | Space  |        |        |        |        |        |        |        |        |        |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */
[_GAME] = LAYOUT_ortho_5x15(
     _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, TO(_WORK),
     _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______  ,
     KC_SCLN, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______  ,
     _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______  ,
     _______, _______, _______, _______, _______, KC_SPC,  _______, _______, _______, _______, _______, _______, _______, _______, _______
  ),
};

// --- Hold-to-repeat Alt+Tab -------------------------------------------------
// Each ALTTAB tap sends Tab with Alt held; Alt is released by a deferred
// callback once no tap has happened for ALT_TAB_TIMEOUT_MS.

#define ALT_TAB_TIMEOUT_MS 1000

static deferred_token alt_tab_token = INVALID_DEFERRED_TOKEN;

static uint32_t alt_tab_release(uint32_t trigger_time, void *cb_arg) {
    unregister_code(KC_LALT);
    alt_tab_token = INVALID_DEFERRED_TOKEN;
    return 0; // one-shot: do not repeat
}

// Momentary layer helper for the custom layer keycodes above.
static void momentary_layer(uint8_t layer, keyrecord_t *record) {
    if (record->event.pressed) {
        layer_on(layer);
    } else {
        layer_off(layer);
    }
}

#ifdef RGB_MATRIX_ENABLE
// LED indices of the physically held keys. Maintained here on every key event,
// consumed by rgb_matrix_indicators_advanced_user below. Entries are stored as
// LED indices rather than matrix positions so releases always clear even if the
// layer changed mid-hold, and so the indicator hook needs no matrix rescan.
// Past HELD_LED_MAX a press is simply not tracked; its release then finds
// nothing and is a no-op, so no LED is ever left stranded.
#define HELD_LED_MAX 16

static uint8_t held_leds[HELD_LED_MAX];
static uint8_t held_led_count;

static void track_held_key(keyrecord_t *record) {
    keypos_t key = record->event.key;
    if (key.row >= MATRIX_ROWS || key.col >= MATRIX_COLS) {
        return;
    }
    uint8_t led = g_led_config.matrix_co[key.row][key.col];
    if (led == NO_LED) {
        return;
    }
    for (uint8_t i = 0; i < held_led_count; i++) {
        if (held_leds[i] != led) {
            continue;
        }
        if (!record->event.pressed) {
            held_leds[i] = held_leds[--held_led_count]; // swap-remove
        }
        return; // press: already tracked
    }
    if (record->event.pressed && held_led_count < HELD_LED_MAX) {
        held_leds[held_led_count++] = led;
    }
}
#else
static inline void track_held_key(keyrecord_t *record) {}
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    track_held_key(record); // before any early return below
    switch (keycode) {
        case WRKMN:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_WORK);
            }
            return false;
        case QWERTY:
            if (record->event.pressed) {
                set_single_persistent_default_layer(_QWERTY);
            }
            return false;
        case SYMB:
            momentary_layer(_SYMB, record);
            return false;
        case UTIL:
            momentary_layer(_UTIL, record);
            return false;
        case NUM:
            momentary_layer(_NUM, record);
            return false;
        case ADJUST:
            momentary_layer(_ADJ, record);
            return false;
        case GAME:
            if (record->event.pressed) {
                layer_invert(_GAME);
            }
            return false;
        case EPRM:
            if (record->event.pressed) {
                eeconfig_init();
            }
            return false;
        case ALTTAB:
            if (record->event.pressed) {
                if (alt_tab_token == INVALID_DEFERRED_TOKEN) {
                    register_code(KC_LALT);
                    alt_tab_token = defer_exec(ALT_TAB_TIMEOUT_MS, alt_tab_release, NULL);
                } else {
                    extend_deferred_exec(alt_tab_token, ALT_TAB_TIMEOUT_MS);
                }
                register_code(KC_TAB);
            } else {
                unregister_code(KC_TAB);
            }
            return false;
    }
    return true;
}

// --- Per-layer RGB -----------------------------------------------------------
// Whole-board solid tint per layer, with three additions over EMombay-vial:
//  * On the reactive layers (Workman/Util = red, Symbols/Game = cyan) each
//    physically held key shows the highlight color, reverting on release.
//  * Underglow is pinned to the layer tint regardless of the running effect.
//  * Caps lock lights the KC_CAPS key. The kb-level indicator in id75.c is
//    suppressed below because it hardcodes LED 44, which is KC_CAPS on the
//    stock vial keymap but MO(_SYMB) here.
// The firmware re-asserts the solid-color effect whenever it finds the mode
// changed, so effect changes made from Vial's lighting tab only last until the
// next layer switch. Uses the _noeeprom variants so layer changes never wear
// the EEPROM.

#ifdef RGB_MATRIX_ENABLE
static const hsv_t layer_colors[] = {
    [_WORK]   = {RGB_MATRIX_COLOR_LAYER_0},
    [_QWERTY] = {RGB_MATRIX_COLOR_LAYER_1},
    [_SYMB]   = {RGB_MATRIX_COLOR_LAYER_2},
    [_UTIL]   = {RGB_MATRIX_COLOR_LAYER_3},
    [_NUM]    = {RGB_MATRIX_COLOR_LAYER_4},
    [_ADJ]    = {RGB_MATRIX_COLOR_LAYER_5},
    [_GAME]   = {RGB_MATRIX_COLOR_LAYER_6},
};

// Held-key highlight per layer; v == 0 marks a layer as not reactive.
static const hsv_t held_colors[] = {
    [_WORK]   = {RGB_MATRIX_COLOR_HELD_RED},
    [_QWERTY] = {0, 0, 0},
    [_SYMB]   = {RGB_MATRIX_COLOR_HELD_CYAN},
    [_UTIL]   = {RGB_MATRIX_COLOR_HELD_RED},
    [_NUM]    = {0, 0, 0},
    [_ADJ]    = {0, 0, 0},
    [_GAME]   = {RGB_MATRIX_COLOR_HELD_CYAN},
};

// rgb_matrix_set_color bypasses the configured brightness cap, so clamp V
// before converting for any color drawn from the indicator hook.
static rgb_t capped_rgb(hsv_t hsv) {
    if (hsv.v > RGB_MATRIX_MAXIMUM_BRIGHTNESS) {
        hsv.v = RGB_MATRIX_MAXIMUM_BRIGHTNESS;
    }
    return hsv_to_rgb(hsv);
}

// Colors for the active layer. The indicator hook runs once per LED batch
// (RGB_MATRIX_LED_PROCESS_LIMIT), so it fires several times per frame; these are
// resolved here on layer change instead of being reconverted on every pass.
static rgb_t active_underglow;
static rgb_t active_held;
static bool  active_valid;    // layer has an entry in layer_colors[]
static bool  active_reactive; // layer shows a held-key highlight

static void set_layer_color(uint8_t layer) {
    // DYNAMIC_KEYMAP_LAYER_COUNT exceeds the number of styled layers, so Vial
    // can select one with no entry. Clearing active_valid stops the hook from
    // painting the previous layer's cached color there.
    active_valid = layer < ARRAY_SIZE(layer_colors);
    if (!active_valid) {
        return;
    }

    hsv_t hsv        = layer_colors[layer];
    active_underglow = capped_rgb(hsv);
    active_reactive  = held_colors[layer].v != 0;
    if (active_reactive) {
        active_held = capped_rgb(held_colors[layer]);
    }

    // Only re-assert the effect when something else changed it; the helper
    // resets the render state machine and would discard a partial frame.
    if (rgb_matrix_get_mode() != RGB_MATRIX_SOLID_COLOR) {
        rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);
    }
    rgb_matrix_sethsv_noeeprom(hsv.h, hsv.s, hsv.v);
}

// Suppress the kb-level caps-lock indicator from id75.c; this keymap draws its
// own below, on the key that actually carries KC_CAPS.
bool rgb_matrix_indicators_user(void) {
    return false;
}

// Matrix position of KC_CAPS in the grid above. Resolved to an LED through
// g_led_config so it follows the board's LED map rather than a fixed index.
#define CAPS_LOCK_KEY_ROW 1
#define CAPS_LOCK_KEY_COL 7

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (active_valid) {
        for (uint8_t i = led_min; i < led_max; i++) {
            if (g_led_config.flags[i] & LED_FLAG_UNDERGLOW) {
                rgb_matrix_set_color(i, active_underglow.r, active_underglow.g, active_underglow.b);
            }
        }

        if (active_reactive) {
            for (uint8_t i = 0; i < held_led_count; i++) {
                uint8_t led = held_leds[i];
                if (led >= led_min && led < led_max) {
                    rgb_matrix_set_color(led, active_held.r, active_held.g, active_held.b);
                }
            }
        }
    }

    // Last, so caps lock wins over a held highlight on the same key. Outside the
    // active_valid guard so it still shows on an unstyled layer.
    if (host_keyboard_led_state().caps_lock) {
        uint8_t caps_led = g_led_config.matrix_co[CAPS_LOCK_KEY_ROW][CAPS_LOCK_KEY_COL];
        if (caps_led != NO_LED && caps_led >= led_min && caps_led < led_max) {
            rgb_t caps = capped_rgb((hsv_t){RGB_MATRIX_COLOR_CAPS});
            rgb_matrix_set_color(caps_led, caps.r, caps.g, caps.b);
        }
    }
    return true;
}

void keyboard_post_init_user(void) {
    rgb_matrix_enable_noeeprom();
    set_layer_color(get_highest_layer(layer_state | default_layer_state));
}

layer_state_t layer_state_set_user(layer_state_t state) {
    set_layer_color(get_highest_layer(state | default_layer_state));
    return state;
}

layer_state_t default_layer_state_set_user(layer_state_t state) {
    set_layer_color(get_highest_layer(layer_state | state));
    return state;
}
#endif
