

// #include QMK_KEYBOARD_H
// #include <stdio.h>

// // ── Ctrl+key macros (same as before) ─────────────────────────────────────────
// #define KC_COPY LCTL(KC_C)
// #define KC_PASTE LCTL(KC_V)
// #define KC_CUT  LCTL(KC_X)
// #define KC_UNDO LCTL(KC_Z)
// #define KC_REDO LCTL(KC_Y)
// #define KC_SAVE LCTL(KC_S)

// #define ___ KC_NO   

// const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {


//   [0] = LAYOUT_split_3x5_3(
//   //,---------------------------------------------.                    ,---------------------------------------------.
//        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//   LGUI_T(KC_A), LALT_T(KC_S), LCTL_T(KC_D), LSFT_T(KC_F), KC_G,       KC_H, RSFT_T(KC_J), RCTL_T(KC_K), LALT_T(KC_L), RGUI_T(KC_SCLN),
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                         KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,
//   //|--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------|
//                                KC_TAB,   MO(1),  KC_SPC,     KC_ENT,   MO(2), KC_BSPC
//                                       //`--------------------------'  `--------------------------'
//   ),

//   [1] = LAYOUT_split_3x5_3(
//   //,---------------------------------------------.                    ,---------------------------------------------.
//        KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//        KC_LALT, KC_CUT, KC_COPY, KC_PASTE, KC_SAVE,                   KC_LEFT, KC_DOWN,   KC_UP, KC_RIGHT, KC_QUOT,
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//        KC_LSFT, MS_BTN1, MS_BTN3, MS_BTN2, KC_UNDO,                   KC_HOME, XXXXXXX, XXXXXXX, KC_DEL,  KC_END,
//   //|--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------|
//                                _______, _______, _______,     _______,   MO(3), _______
//                                       //`--------------------------'  `--------------------------'
//   ),

//   [2] = LAYOUT_split_3x5_3(
//   //,---------------------------------------------.                    ,---------------------------------------------.
//        KC_EXLM,   KC_AT, KC_HASH,  KC_DLR, KC_PERC,                      KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//        XXXXXXX, KC_LPRN, KC_RPRN, XXXXXXX, XXXXXXX,                      KC_MINS,  KC_EQL, KC_LCBR, KC_RCBR, KC_BSLS,
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      KC_UNDS, KC_PLUS, KC_LBRC, KC_RBRC, KC_PIPE,
//   //|--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------|
//                                _______,   MO(3), _______,     _______, _______, KC_GRV
//                                       //`--------------------------'  `--------------------------'
//   ),

//   [3] = LAYOUT_split_3x5_3(
//   //,---------------------------------------------.                    ,---------------------------------------------.
//        RM_VALU, RM_VALD, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, KC_7, KC_8, KC_9, XXXXXXX,
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//        RM_TOGG, RM_HUEU, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX, KC_4, KC_5, KC_6, XXXXXXX,
//   //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
//        RM_NEXT, RM_HUED, XXXXXXX, XXXXXXX, XXXXXXX,                      KC_0, KC_1, KC_2, KC_3, XXXXXXX,
//   //|--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------|
//                                _______, _______, _______,     _______, _______, _______
//                                       //`--------------------------'  `--------------------------'
//   )
// };

// // ─────────────────────────────────────────────────────────────────────────────
// //  OLED (unchanged from your original)
// // ─────────────────────────────────────────────────────────────────────────────
// #ifdef OLED_ENABLE
// oled_rotation_t oled_init_user(oled_rotation_t rotation) {
//   if (!is_keyboard_master()) {
//     return OLED_ROTATION_0;
//   }
//   return rotation;
// }

// void oled_render_layer_state(void) {
//     oled_write_P(PSTR("Layer: "), false);
//     switch (get_highest_layer(layer_state)) {
//         case 0: oled_write_ln_P(PSTR("Base   "), false); break;
//         case 1: oled_write_ln_P(PSTR("Nav/Num"), false); break;
//         case 2: oled_write_ln_P(PSTR("Symbol "), false); break;
//         case 3: oled_write_ln_P(PSTR("RGB/Pad"), false); break;
//         default: oled_write_ln_P(PSTR("???    "), false); break;
//     }
// }

// char keylog_str[24] = {};

// const char code_to_name[60] = {
//     ' ', ' ', ' ', ' ', 'a', 'b', 'c', 'd', 'e', 'f',
//     'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p',
//     'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z',
//     '1', '2', '3', '4', '5', '6', '7', '8', '9', '0',
//     'R', 'E', 'B', 'T', '_', '-', '=', '[', ']', '\\',
//     '#', ';', '\'', '`', ',', '.', '/', ' ', ' ', ' '};

// void set_keylog(uint16_t keycode, keyrecord_t *record) {
//   char name = ' ';
//     if ((keycode >= QK_MOD_TAP && keycode <= QK_MOD_TAP_MAX) ||
//         (keycode >= QK_LAYER_TAP && keycode <= QK_LAYER_TAP_MAX)) { keycode = keycode & 0xFF; }
//   if (keycode < 60) {
//     name = code_to_name[keycode];
//   }
//   snprintf(keylog_str, sizeof(keylog_str), "%dx%d, k%2d : %c",
//            record->event.key.row, record->event.key.col,
//            keycode, name);
// }

// void oled_render_keylog(void) {
//     oled_write(keylog_str, false);
// }

// bool oled_task_user(void) {
//     if (!is_keyboard_master()) {
//         oled_render_layer_state();
//         oled_render_keylog();
//     }
//     return false;
// }

// bool process_record_user(uint16_t keycode, keyrecord_t *record) {
//   if (record->event.pressed) {
//     set_keylog(keycode, record);
//   }
//   return true;
// }
// #endif // OLED_ENABLE
#include QMK_KEYBOARD_H

enum layers {
    _BASE,
    _NAV,
    _SYM,
    _NUM
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT_split_3x5_3(
    //,---------------------------------------------.                    ,---------------------------------------------.
         KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
    LGUI_T(KC_A), LALT_T(KC_S), LCTL_T(KC_D), LSFT_T(KC_F), KC_G,         KC_H, RSFT_T(KC_J), RCTL_T(KC_K), LALT_T(KC_L), RGUI_T(KC_SCLN),
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
         KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                         KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,
    //|-------------------+--------+--------|                        |--------+--------+-------------------|
                              KC_TAB, MO(_NAV), KC_SPC,           KC_ENT, MO(_SYM), KC_BSPC
    ),

    [_NAV] = LAYOUT_split_3x5_3(
    //,---------------------------------------------.                    ,---------------------------------------------.
       KC_ESC,    KC_1,    KC_2,    KC_3,    KC_4,                         KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
      KC_LALT, C(KC_X), C(KC_C), C(KC_V), C(KC_S),                    KC_LEFT, KC_DOWN,   KC_UP, KC_RIGHT, KC_QUOT,
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
      KC_LSFT, MS_BTN1, MS_BTN3, MS_BTN2, C(KC_Z),                    KC_HOME, XXXXXXX, XXXXXXX,  KC_DEL,  KC_END,
    //|-------------------+--------+--------|                        |--------+--------+-------------------|
                               _______, _______, _______,           _______, MO(_NUM), _______
    ),

    [_SYM] = LAYOUT_split_3x5_3(
    //,---------------------------------------------.                    ,---------------------------------------------.
      KC_EXLM,   KC_AT, KC_HASH,  KC_DLR, KC_PERC,                      KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
      XXXXXXX, KC_LPRN, KC_RPRN, XXXXXXX, XXXXXXX,                      KC_MINS,  KC_EQL, KC_LCBR, KC_RCBR, KC_BSLS,
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      KC_UNDS, KC_PLUS, KC_LBRC, KC_RBRC, KC_PIPE,
    //|-------------------+--------+--------|                        |--------+--------+-------------------|
                               _______, MO(_NUM), _______,           _______, _______, KC_GRV
    ),

    [_NUM] = LAYOUT_split_3x5_3(
    //,---------------------------------------------.                    ,---------------------------------------------.
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX,    KC_7,    KC_8,    KC_9, XXXXXXX,
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX,    KC_4,    KC_5,    KC_6, XXXXXXX,
    //|--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------|
      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                        KC_0,    KC_1,    KC_2,    KC_3, XXXXXXX,
    //|-------------------+--------+--------|                        |--------+--------+-------------------|
                               _______, _______, _______,           _______, _______, _______
    )
};