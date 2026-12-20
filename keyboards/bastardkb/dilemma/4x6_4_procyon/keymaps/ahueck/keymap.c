#include QMK_KEYBOARD_H
#include "version.h"

#include "ahueck.h"

#ifdef COMMUNITY_MODULE_BK_POINTING_DEVICE_ENABLE
#    include "bk_pointing_device.h"
#endif

extern keymap_config_t keymap_config;

#ifndef POINTING_DEVICE_ENABLE
#    define DRGSCRL KC_NO
#    define DPI_MOD KC_NO
#    define S_D_MOD KC_NO
#    define SNIPING KC_NO
#endif // !POINTING_DEVICE_ENABLE

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [LAYER_QWERTY] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       KC_GRV,  KC_1,    KC_2,   KC_3,    KC_4,     KC_5,       KC_6,    KC_7,    KC_8,    KC_9,    KC_0,     CW_TOGG,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       KC_ESC,  KC_Q,    KC_W,   KC_E,    KC_R,     KC_T,       KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,     DM_PLY1,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       KC_TAB,  HME_A,   HME_S,  HME_D,   HME_F,    KC_GS,      KC_HS,   HME_J,   HME_K,   HME_L,   HME_SCLN, KC_CTQU,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       KC_LSFT, PT_Z,    KC_X,   KC_C,    KC_V,     KC_B,       KC_N,    KC_M,    KC_COMM, KC_DOT,  PT_SLSH,  KC_RSBS,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         LEADER, KC_LCTL, BSPC_NAV, DEL_NUM,    RET_FUN, SPC_SYM, MO(LAYER_ADJUST), KC_RALT
  //                    ╰───────────────────────────────────╯ ╰────────────────────────────────────────────╯
  ),
  [LAYER_SYMB] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,      KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       KC_EXLM, KC_GRV,  KC_TILD, KC_HASH, KC_LPRN, KC_RPRN,    KC_DEL,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_F12,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       KC_AT,   KC_MINS, KC_UNDS, KC_EQL,  KC_LCBR, KC_RCBR,    KC_BSPC, KC_LCTL, KC_LSFT, KC_LALT, KC_LGUI, _______,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       LSHPRCNT,KC_PLUS, KC_AMPR, KC_ASTR, KC_LBRC, KC_RBRC,    KC_SPC,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         KC_CIRC, _______, _______, KC_DLR,     _______, _______, _______, _______
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
  ),
  [LAYER_NAV] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,      KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_CTGUI, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,   KC_T,    KC_HOME, KC_PGDN, KC_PGUP, KC_END,  KC_F12,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_CTSH,  KC_LALT, KC_LSFT, KC_LCTL, XXXXXXX,   KC_P,    KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, _______,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_CTAL,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,   KC_CTSP, ASC_SAR, SELWORD, SELWBAK, SELLINE, SELLUP,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         _______, _______, _______, _______,    _______, _______, _______, _______
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
  ),
  [LAYER_NUM] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_DEL,     KC_PAST, KC_KP_7, KC_KP_8, KC_KP_9, KC_CALC, KC_BSPC,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_LGUI, KC_LALT, KC_LSFT, KC_LCTL, KC_BSPC,    KC_PSLS, KC_KP_4, KC_KP_5, KC_KP_6, KC_PCMM, KC_PENT,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_SPC,     KC_PMNS, KC_KP_1, KC_KP_2, KC_KP_3, KC_PDOT, _______,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         _______, _______, _______, _______,    KC_PPLS, KC_PEQL, KC_KP_0, _______
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
  ),
  [LAYER_FUN] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_F12,  KC_F7,   KC_F8,   KC_F9,   KC_PSCR,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_F11,  KC_F4,   KC_F5,   KC_F6,   XXXXXXX,    KC_ESC,  KC_RCTL, KC_RSFT, KC_RALT, KC_RGUI, XXXXXXX,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_F10,  KC_F1,   KC_F2,   KC_F3,   XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         _______, _______, _______, _______,    _______, _______, _______, _______
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
  ),
  [LAYER_ADJUST] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       XXXXXXX, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,      KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       XXXXXXX, UC_WINC, UC_LINX, UM_OE,   UM_UE,   UM_AE,      UM_ESZ,  UM_EUR,  UM_MU,   XXXXXXX, XXXXXXX, KC_F12,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       XXXXXXX, DM_REC1, DM_RSTP, DM_REC2, DM_RSTP, QK_BOOT,    QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       XXXXXXX, CM_ON,   CM_OFF,  CM_TOGG, ASC_VERS,XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         DT_UP ,  DT_DOWN, DT_UP   ,XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
  ),
  [LAYER_STD] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       _______, _______, _______, _______, _______, _______,    KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,       KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, _______,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       _______, _______, _______, _______, _______, _______,    _______, KC_END,  _______, _______, _______, _______,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         _______, _______, KC_BSPC, KC_DEL,     KC_ENT,  KC_SPC,  _______, _______
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
  ),
  [LAYER_POINTER] = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       QK_BOOT, XXXXXXX, DM_REC1, DM_RSTP, DM_REC2, DM_RSTP ,   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT ,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       EE_CLR , XXXXXXX, XXXXXXX, XXXXXXX, DPI_MOD, S_D_MOD ,   S_D_MOD, DPI_MOD, XXXXXXX, XXXXXXX, XXXXXXX, EE_CLR  ,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       XXXXXXX, KC_LGUI, KC_LALT, KC_LSFT, KC_LCTL, XXXXXXX ,   XXXXXXX, KC_RCTL, KC_RSFT, KC_RALT, KC_RGUI, XXXXXXX ,
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       XXXXXXX, _______, DRGSCRL, SNIPING, CURSOR,  XXXXXXX ,   XXXXXXX, XXXXXXX, SNIPING, DRGSCRL, _______, XXXXXXX ,
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         XXXXXXX, MS_BTN2, MS_BTN1, MS_BTN3,    MS_BTN3, MS_BTN1, MS_BTN2, XXXXXXX
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
  ),
};

// clang-format on

#ifdef RGB_MATRIX_ENABLE
// Forward-declare this helper function since it is defined in rgb_matrix.c.
void rgb_matrix_update_pwm_buffers(void);
#endif // RGB_MATRIX_ENABLE

void keyboard_post_init_user(void) {
#ifdef COMMUNITY_MODULE_BK_POINTING_DEVICE_ENABLE
    // The standalone pointing module only persists its config flags to EEPROM,
    // so the per-mode config is not restored from EEPROM at boot. Always
    // rebuild it from defaults and apply the normal-mode DPI.
    bkpd_modes_init();
    bkpd_set_auto_precision_on_mouse_layer_enabled(false);
    bkpd_set_auto_mouse_layer_enabled(true);
    bkpd_mode_set_active(MODE_NORMAL);
#endif
#ifdef RGB_MATRIX_ENABLE
    rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);
    // Keep the underlying solid color off so default red cannot leak through.
    rgb_matrix_sethsv_noeeprom(0, 0, 0);
#endif // RGB_MATRIX_ENABLE
}

#ifdef RGB_MATRIX_ENABLE
// Cap layer indicator brightness to avoid excessive current draw across all
// 104 WS2812 LEDs (rgb_matrix_set_color bypasses RGB_MATRIX_MAXIMUM_BRIGHTNESS
// and rgb_matrix_get_val, which is intentionally 0 from sethsv_noeeprom above).
#    define LAYER_RGB_BRIGHTNESS 64

// Change LED colors depending on the layer.
bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    const uint8_t layer = get_highest_layer(layer_state);
    RGB           rgb   = (RGB){RGB_OFF};
    switch (layer) {
        case LAYER_SYMB:
            rgb = (RGB){RGB_GREEN};
            break;
        case LAYER_NAV:
            rgb = (RGB){RGB_CYAN};
            break;
        case LAYER_NUM:
            rgb = (RGB){RGB_BLUE};
            break;
        case LAYER_FUN:
            rgb = (RGB){RGB_PURPLE};
            break;
        case LAYER_ADJUST:
            rgb = (RGB){RGB_RED};
            break;
        case LAYER_POINTER:
            rgb = (RGB){RGB_GOLD};
            break;
        default:
            break;
    }
    rgb.r = ((uint16_t)rgb.r * LAYER_RGB_BRIGHTNESS) / 255;
    rgb.g = ((uint16_t)rgb.g * LAYER_RGB_BRIGHTNESS) / 255;
    rgb.b = ((uint16_t)rgb.b * LAYER_RGB_BRIGHTNESS) / 255;
    for (uint8_t i = led_min; i < led_max; ++i) {
        rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
    }
    return true;
}
#endif // RGB_MATRIX_ENABLE

// clang-format off

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [LAYER_QWERTY]  = {ENCODER_CCW_CW(MS_WHLU, MS_WHLD), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [LAYER_SYMB]    = {ENCODER_CCW_CW(KC_UP, KC_DOWN), ENCODER_CCW_CW(KC_LEFT, KC_RGHT)},
    [LAYER_NAV]     = {ENCODER_CCW_CW(KC_UP, KC_DOWN), ENCODER_CCW_CW(KC_LEFT, KC_RGHT)},
    [LAYER_NUM]     = {ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [LAYER_FUN]     = {ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [LAYER_ADJUST]  = {ENCODER_CCW_CW(RM_HUED, RM_HUEU), ENCODER_CCW_CW(RM_SATD, RM_SATU)},
    [LAYER_STD]     = {ENCODER_CCW_CW(MS_WHLU, MS_WHLD), ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [LAYER_POINTER] = {ENCODER_CCW_CW(RM_HUED, RM_HUEU), ENCODER_CCW_CW(RM_SATD, RM_SATU)},
};
#endif

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT(
  // ╭──────────────────────────────────────────────────────╮ ╭──────────────────────────────────────────────────────╮
       'L',     'L',     'L',     'L',     'L',     'L',        'R',     'R',     'R',     'R',     'R',     'R',
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       'L',     'L',     'L',     'L',     'L',     'L',        'R',     'R',     'R',     'R',     'R',     'R',
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       'L',     'L',     'L',     'L',     'L',     'L',        'R',     'R',     'R',     'R',     'R',     'R',
  // ├──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────┤
       'L',     'L',     'L',     'L',     'L',     'L',        'R',     'R',     'R',     'R',     'R',     'R',
  // ╰──────────────────────────────────────────────────────┤ ├──────────────────────────────────────────────────────╯
                         'L',     'L',     'L',     'L',        'R',     'R',     'R',     'R'
  //                    ╰───────────────────────────────────╯ ╰───────────────────────────────────╯
);

// clang-format on
