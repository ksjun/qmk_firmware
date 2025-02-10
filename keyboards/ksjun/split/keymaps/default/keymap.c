/*
Copyright 2019 @foostan
Copyright 2020 Drashna Jaelre <@drashna>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include QMK_KEYBOARD_H
#include "print.h"

#undef RCTL_T
#define RCTL_T LCTL_T

enum custom_keycodes {
    ALTTAB = SAFE_RANGE,
    HANGUL,
    ENGLISH,
    TRIU,
};
// Tap dance enums
enum { Q_H1, Q_H2, Q_H3, Q_T1, Q_T2, Q_T3, Q_R3, Q_ESC, Q_HOME, Q_END, Q_QUOT, Q_QUOT2, Q_MEH_P1, Q_MEH_P2, Q_MEH_P3 };
enum { LAYER_COLEMAK, LAYER_QWERT, LAYER_HYPER, LAYER_MEH, LAYER_SYMBOL };

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {[LAYER_COLEMAK] = LAYOUT_split_3x6_3(
      //,-----------------------------------------------------.                    ,-----------------------------------------------------.
          XXXXXXX,    KC_Q,    KC_W,    KC_F,    KC_P,    KC_B,                         KC_J,    KC_L,    KC_U,    KC_Y,TD(Q_QUOT), XXXXXXX,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
             KC_Q,LSFT_T(KC_A),LT(LAYER_SYMBOL,KC_R),KC_S,KC_T,LALT_T(KC_G),    LALT_T(KC_M),    KC_N,    KC_E,RCTL_T(KC_I),RSFT_T(KC_O),TD(Q_QUOT),
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
          ENGLISH,    KC_Z,    KC_X,    KC_C,    KC_D,    KC_V,                         KC_K,    KC_H, KC_COMM,  KC_DOT, KC_SLSH,  HANGUL,
      //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                LCTL_T(KC_ESC), LT(LAYER_HYPER, KC_SPC), LGUI_T(KC_EQL),   TD(Q_R3), LT(LAYER_MEH, KC_BSPC), RCTL_T(KC_ENT)
                                          //`--------------------------'  `--------------------------'
      ),

  [LAYER_QWERT] = LAYOUT_split_3x6_3(
      //,-----------------------------------------------------.                    ,-----------------------------------------------------.
          XXXXXXX,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, XXXXXXX,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
             KC_Q,LSFT_T(KC_A),LT(LAYER_SYMBOL, KC_S),KC_D,KC_F,LALT_T(KC_G),   LALT_T(KC_H),    KC_J,    KC_K,RCTL_T(KC_L),TD(Q_QUOT2),KC_P,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
          ENGLISH,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                         KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH,  HANGUL,
      //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                LCTL_T(KC_ESC), LT(LAYER_HYPER, KC_SPC), LGUI_T(KC_EQL),   TD(Q_R3), LT(LAYER_MEH, KC_BSPC), RCTL_T(KC_ENT)
                                          //`--------------------------'  `--------------------------'
      ),

  [LAYER_HYPER] = LAYOUT_split_3x6_3(
      //,-----------------------------------------------------.                    ,-----------------------------------------------------.
          XXXXXXX,HYPR(KC_Q),HYPR(KC_W),HYPR(KC_E),HYPR(KC_R),HYPR(KC_T),         HYPR(KC_Y),TD(Q_HOME),TD(Q_END),KC_WH_U,KC_WH_D,XXXXXXX,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
       HYPR(KC_Q),HYPR(KC_A),HYPR(KC_S),HYPR(KC_D),HYPR(KC_SPC),HYPR(KC_G),          KC_LEFT, KC_DOWN,   KC_UP,KC_RIGHT,HYPR(KC_SCLN),KC_WH_D,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
          XXXXXXX,HYPR(KC_Z),C(S(KC_TAB)),C(KC_TAB),ALTTAB,G(KC_GRV),                KC_MS_L, KC_MS_D, KC_MS_U, KC_MS_R, HYPR(KC_QUOT),XXXXXXX,
      //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                              XXXXXXX, XXXXXXX, XXXXXXX,    KC_BTN2, KC_BTN1, S(A(G(KC_SPC)))
                                          //`--------------------------'  `--------------------------'
      ),

  [LAYER_MEH] = LAYOUT_split_3x6_3(
      //,-----------------------------------------------------.                    ,-----------------------------------------------------.
         XXXXXXX,MEH(KC_Q),MEH(KC_W),MEH(KC_E),MEH(KC_R),MEH(KC_T),                MEH(KC_Y),MEH(KC_U),MEH(KC_I),MEH(KC_O),QK_BOOT,XXXXXXX,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
        MEH(KC_Q),MEH(KC_A),MEH(KC_S),MEH(KC_D),MEH(KC_F),MEH(KC_G),                MEH(KC_H),MEH(KC_J),MEH(KC_K),MEH(KC_L),MEH(KC_TAB),QK_BOOT,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
         XXXXXXX,MEH(KC_Z),MEH(KC_X),MEH(KC_C),MEH(KC_V),MEH(KC_B),                MEH(KC_N),MEH(KC_M),MEH(KC_COMM),MEH(KC_DOT),MEH(KC_ENT),XXXXXXX,
      //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                 TD(Q_MEH_P1),TD(Q_MEH_P2),TD(Q_MEH_P3),    XXXXXXX, XXXXXXX, XXXXXXX
                                          //`--------------------------'  `--------------------------'
      ),

  [LAYER_SYMBOL] = LAYOUT_split_3x6_3(
      //,-----------------------------------------------------.                    ,-----------------------------------------------------.
          XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX,    KC_7,    KC_8,    KC_9, XXXXXXX, XXXXXXX,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
          XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      KC_MINS,    KC_4,    KC_5,    KC_6,  KC_TAB, XXXXXXX,
      //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
          XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                      XXXXXXX,    KC_1,    KC_2,    KC_3,  KC_DOT, XXXXXXX,
      //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                              XXXXXXX,  KC_SPC, XXXXXXX,    KC_BSPC,    KC_0,  KC_ENT
                                          //`--------------------------'  `--------------------------'
      )};

///// COMBO
enum combos {
    CB_0,
    CB_1,
    CB_2,
    CB_3,
    CB_4,
    CB_5,
    CB_6,
    CB_7,
    CB_8,
    CB_9,
    CB_TILD,
    CB_TAB,
    CB_COLN,
    CB_DLR,
    CB_LBRC,
    CB_LPRN,
    CB_LCBR,
    CB_AT,
    CB_AT2,
    CB_SCLN,
    CB_HASH,
    CB_RPRN,
    CB_RBRC,
    CB_PERC,
    CB_RCBR,
    CB_BSLS,
    CB_PLUS,
    CB_MINS,
    CB_AMPR,
    CB_EXLM,
    CB_ASTR,
    CB_PIPE,
    CB_R23,
    CB_HAN,
    CB_ENG,
    CB_HAN2,
    CB_ENG2,

    COMBO_LENGTH
};

uint16_t COMBO_LEN = COMBO_LENGTH;

static const uint16_t PROGMEM c_l_1_12_combo[] = {KC_Q, KC_W, COMBO_END};
static const uint16_t PROGMEM c_l_1_23_combo[] = {KC_W, KC_F, COMBO_END};
static const uint16_t PROGMEM c_l_1_34_combo[] = {KC_F, KC_P, COMBO_END};
// static const uint16_t PROGMEM c_l_1_45_combo[] = { KC_P, KC_B, COMBO_END };
static const uint16_t PROGMEM c_l_1_24_combo[] = {KC_W, KC_P, COMBO_END};

static const uint16_t PROGMEM c_l_2_12_combo[] = {LSFT_T(KC_A), LT(LAYER_SYMBOL, KC_R), COMBO_END};
static const uint16_t PROGMEM c_l_2_23_combo[] = {LT(LAYER_SYMBOL, KC_R), KC_S, COMBO_END};
static const uint16_t PROGMEM c_l_2_34_combo[] = {KC_S, KC_T, COMBO_END};
// static const uint16_t PROGMEM c_l_2_45_combo[] = { KC_T, LALT_T(KC_G), COMBO_END };
static const uint16_t PROGMEM c_l_2_24_combo[] = {LT(LAYER_SYMBOL, KC_R), KC_T, COMBO_END};
static const uint16_t PROGMEM c_l_2_4_3_4_combo[] = {KC_T, KC_D, COMBO_END};
static const uint16_t PROGMEM c_l_2_1_3_1_combo[] = {LSFT_T(KC_A), KC_Z, COMBO_END};

static const uint16_t PROGMEM c_l_3_12_combo[] = {KC_Z, KC_X, COMBO_END};
static const uint16_t PROGMEM c_l_3_23_combo[] = {KC_X, KC_C, COMBO_END};
static const uint16_t PROGMEM c_l_3_34_combo[] = {KC_C, KC_D, COMBO_END};
// static const uint16_t PROGMEM c_l_3_45_combo[] = { KC_D, KC_V, COMBO_END };
static const uint16_t PROGMEM c_l_3_24_combo[]    = {KC_X, KC_D, COMBO_END};
static const uint16_t PROGMEM c_l_1_3_2_4_combo[] = {KC_F, KC_T, COMBO_END};
static const uint16_t PROGMEM c_l_1_3_2_2_combo[] = {KC_F, LT(LAYER_SYMBOL, KC_R), COMBO_END};
// static const uint16_t PROGMEM c_l_3_234_combo[] = { KC_X, KC_C, KC_D, COMBO_END };
// static const uint16_t PROGMEM c_l_3_14_combo[] = { KC_Z, KC_D, COMBO_END };
static const uint16_t PROGMEM c_l_23_34_combo[] = {KC_S, KC_D, COMBO_END};

///////
// static const uint16_t PROGMEM c_r_1_12_combo[] = { KC_J, KC_L, COMBO_END };
static const uint16_t PROGMEM c_r_1_23_combo[] = {KC_L, KC_U, COMBO_END};
static const uint16_t PROGMEM c_r_1_34_combo[] = {KC_U, KC_Y, COMBO_END};
static const uint16_t PROGMEM c_r_1_45_combo[] = {KC_Y, TD(Q_QUOT), COMBO_END};
static const uint16_t PROGMEM c_r_1_24_combo[] = {KC_L, KC_Y, COMBO_END};

// static const uint16_t PROGMEM c_r_2_12_combo[] = { LALT_T(KC_M), KC_N, COMBO_END };
static const uint16_t PROGMEM c_r_2_23_combo[] = {KC_N, KC_E, COMBO_END};
static const uint16_t PROGMEM c_r_2_34_combo[] = {KC_E, RCTL_T(KC_I), COMBO_END};
static const uint16_t PROGMEM c_r_2_45_combo[] = {RCTL_T(KC_I), RSFT_T(KC_O), COMBO_END};
static const uint16_t PROGMEM c_r_2_56_combo[] = {RSFT_T(KC_O), TD(Q_QUOT), COMBO_END};
static const uint16_t PROGMEM c_r_2_24_combo[] = {KC_N, RCTL_T(KC_I), COMBO_END};
static const uint16_t PROGMEM c_r_2_2_3_2_combo[] = {KC_N, KC_H, COMBO_END};
static const uint16_t PROGMEM c_r_2_5_3_5_combo[] = {RSFT_T(KC_O), KC_SLSH, COMBO_END};

// static const uint16_t PROGMEM c_r_3_12_combo[] = { KC_K, KC_H, COMBO_END };
static const uint16_t PROGMEM c_r_3_23_combo[] = {KC_H, KC_COMM, COMBO_END};
static const uint16_t PROGMEM c_r_3_34_combo[] = {KC_COMM, KC_DOT, COMBO_END};
static const uint16_t PROGMEM c_r_3_45_combo[] = {KC_DOT, KC_SLSH, COMBO_END};
static const uint16_t PROGMEM c_r_3_24_combo[] = {KC_H, KC_DOT, COMBO_END};
static const uint16_t PROGMEM c_r_3_25_combo[] = {KC_H, KC_SLSH, COMBO_END};

static const uint16_t PROGMEM c_r_1_3_2_2_combo[] = {KC_U, KC_N, COMBO_END};
static const uint16_t PROGMEM c_r_1_3_2_4_combo[] = {KC_U, RCTL_T(KC_I), COMBO_END};
// static const uint16_t PROGMEM c_r_3_234_combo[] = { KC_H, KC_COMM, KC_DOT, COMBO_END };
// static const uint16_t PROGMEM c_r_3_25_combo[] = { KC_H, KC_SLSH, COMBO_END };
static const uint16_t PROGMEM c_r_23_32_combo[] = {KC_H, KC_E, COMBO_END};

static const uint16_t PROGMEM c_r23_combo[] = {TD(Q_R3), LT(LAYER_MEH, KC_BSPC), COMBO_END};

static combo_t key_combos_c[] = {
    [CB_TILD] = COMBO(c_l_1_12_combo, KC_TILD),
    [CB_7] = COMBO(c_l_1_23_combo, KC_7),
    [CB_6] = COMBO(c_l_1_34_combo, KC_6),
    [CB_PLUS] = COMBO(c_l_1_24_combo, KC_PLUS),
    [CB_TAB] = COMBO(c_l_2_12_combo, KC_TAB),
    [CB_0] = COMBO(c_l_2_23_combo, KC_0),
    [CB_SCLN] = COMBO(c_l_2_34_combo, KC_SCLN),
    [CB_MINS] = COMBO(c_l_2_24_combo, KC_MINS),
    [CB_DLR] = COMBO(c_l_3_12_combo, KC_DLR),
    [CB_LBRC] = COMBO(c_l_3_23_combo, KC_LBRC),
    [CB_LPRN] = COMBO(c_l_3_34_combo, KC_LPRN),
    [CB_AMPR] = COMBO(c_l_23_34_combo, KC_AMPR),
    [CB_LCBR] = COMBO(c_l_3_24_combo, KC_LCBR),
    [CB_EXLM] = COMBO(c_r_2_24_combo, KC_EXLM),
    [CB_3] = COMBO(c_r_1_23_combo, KC_3),
    [CB_4] = COMBO(c_r_1_34_combo, KC_4),
    [CB_AT] = COMBO(c_r_1_45_combo, KC_AT),
    [CB_AT2] = COMBO(c_r_2_56_combo, KC_AT),
    [CB_ASTR] = COMBO(c_r_1_24_combo, KC_ASTR),
    [CB_COLN] = COMBO(c_r_2_23_combo, KC_COLN),
    [CB_1] = COMBO(c_r_2_34_combo, KC_1),
    [CB_HASH] = COMBO(c_r_2_45_combo, KC_HASH),
    [CB_PIPE] = COMBO(c_r_23_32_combo, KC_PIPE),
    [CB_RPRN] = COMBO(c_r_3_23_combo, KC_RPRN),
    [CB_RBRC] = COMBO(c_r_3_34_combo, KC_RBRC),
    [CB_PERC] = COMBO(c_r_3_45_combo, KC_PERC),
    [CB_RCBR] = COMBO(c_r_3_24_combo, KC_RCBR),
    [CB_R23] = COMBO(c_r23_combo, KC_DEL),
    [CB_2] = COMBO(c_r_1_3_2_2_combo, KC_2),
    [CB_5] = COMBO(c_r_1_3_2_4_combo, KC_5),
    [CB_8] = COMBO(c_l_1_3_2_4_combo, KC_8),
    [CB_9] = COMBO(c_l_1_3_2_2_combo, KC_9),
    [CB_BSLS] = COMBO(c_r_3_25_combo, KC_BSLS),
    [CB_ENG] = COMBO(c_l_2_4_3_4_combo, ENGLISH),
    [CB_ENG2] = COMBO(c_l_2_1_3_1_combo, ENGLISH),
    [CB_HAN] = COMBO(c_r_2_2_3_2_combo, HANGUL),
    [CB_HAN2] = COMBO(c_r_2_5_3_5_combo, HANGUL),
};

//////////////////////
static const uint16_t PROGMEM q_l_1_12_combo[] = {KC_Q, KC_W, COMBO_END};
static const uint16_t PROGMEM q_l_1_23_combo[] = {KC_W, KC_E, COMBO_END};
static const uint16_t PROGMEM q_l_1_34_combo[] = {KC_E, KC_R, COMBO_END};
// static const uint16_t PROGMEM q_l_1_45_combo[] = { KC_R, KC_T, COMBO_END };
static const uint16_t PROGMEM q_l_1_24_combo[] = {KC_W, KC_R, COMBO_END};

static const uint16_t PROGMEM q_l_2_12_combo[] = {LSFT_T(KC_A), LT(LAYER_SYMBOL, KC_S), COMBO_END};
static const uint16_t PROGMEM q_l_2_23_combo[] = {LT(LAYER_SYMBOL, KC_S), KC_D, COMBO_END};
static const uint16_t PROGMEM q_l_2_34_combo[] = {KC_D, KC_F, COMBO_END};
// static const uint16_t PROGMEM q_l_2_45_combo[] = { KC_F, LALT_T(KC_G), COMBO_END };
static const uint16_t PROGMEM q_l_2_24_combo[] = {LT(LAYER_SYMBOL, KC_S), KC_F, COMBO_END};
static const uint16_t PROGMEM q_l_2_4_3_4_combo[] = {KC_F, KC_V, COMBO_END};
static const uint16_t PROGMEM q_l_2_1_3_1_combo[] = {LSFT_T(KC_A), KC_Z, COMBO_END};

static const uint16_t PROGMEM q_l_3_12_combo[] = {KC_Z, KC_X, COMBO_END};
static const uint16_t PROGMEM q_l_3_23_combo[] = {KC_X, KC_C, COMBO_END};
static const uint16_t PROGMEM q_l_3_34_combo[] = {KC_C, KC_V, COMBO_END};
// static const uint16_t PROGMEM q_l_3_45_combo[] = { KC_V, KC_B, COMBO_END };
static const uint16_t PROGMEM q_l_3_24_combo[] = {KC_X, KC_V, COMBO_END};
// static const uint16_t PROGMEM q_l_3_234_combo[] = { KC_X, KC_C, KC_V, COMBO_END };
static const uint16_t PROGMEM q_l_1_3_2_4_combo[] = {KC_E, KC_F, COMBO_END};
static const uint16_t PROGMEM q_l_1_3_2_2_combo[] = {KC_E, LT(LAYER_SYMBOL, KC_S), COMBO_END};
static const uint16_t PROGMEM q_l_23_34_combo[]   = {KC_D, KC_V, COMBO_END};

///////
// static const uint16_t PROGMEM q_r_1_12_combo[] = { KC_Y, KC_U, COMBO_END };
static const uint16_t PROGMEM q_r_1_23_combo[] = {KC_U, KC_I, COMBO_END};
static const uint16_t PROGMEM q_r_1_34_combo[] = {KC_I, KC_O, COMBO_END};
static const uint16_t PROGMEM q_r_1_45_combo[] = {KC_O, KC_P, COMBO_END};
static const uint16_t PROGMEM q_r_1_24_combo[] = {KC_U, KC_O, COMBO_END};
static const uint16_t PROGMEM q_r_1_25_combo[] = {KC_U, TD(Q_QUOT2), COMBO_END};

// static const uint16_t PROGMEM q_r_2_12_combo[] = { LALT_T(KC_H), KC_J, COMBO_END };
static const uint16_t PROGMEM q_r_2_23_combo[] = {KC_J, KC_K, COMBO_END};
static const uint16_t PROGMEM q_r_2_34_combo[] = {KC_K, RCTL_T(KC_L), COMBO_END};
static const uint16_t PROGMEM q_r_2_45_combo[] = {RCTL_T(KC_L), TD(Q_QUOT2), COMBO_END};
static const uint16_t PROGMEM q_r_2_56_combo[] = {TD(Q_QUOT2), KC_P, COMBO_END};
static const uint16_t PROGMEM q_r_2_24_combo[] = {KC_J, RCTL_T(KC_L), COMBO_END};
static const uint16_t PROGMEM q_r_2_2_3_2_combo[] = {KC_J, KC_M, COMBO_END};
static const uint16_t PROGMEM q_r_2_5_3_5_combo[] = {TD(Q_QUOT2), KC_SLSH, COMBO_END};

// static const uint16_t PROGMEM q_r_3_12_combo[] = { KC_N, KC_M, COMBO_END };
static const uint16_t PROGMEM q_r_3_23_combo[]    = {KC_M, KC_COMM, COMBO_END};
static const uint16_t PROGMEM q_r_3_34_combo[]    = {KC_COMM, KC_DOT, COMBO_END};
static const uint16_t PROGMEM q_r_3_45_combo[]    = {KC_DOT, KC_SLSH, COMBO_END};
static const uint16_t PROGMEM q_r_3_24_combo[]    = {KC_M, KC_DOT, COMBO_END};
static const uint16_t PROGMEM q_r_1_3_2_2_combo[] = {KC_I, KC_J, COMBO_END};
static const uint16_t PROGMEM q_r_1_3_2_4_combo[] = {KC_I, RCTL_T(KC_L), COMBO_END};
// static const uint16_t PROGMEM q_r_3_234_combo[] = { KC_M, KC_COMM, KC_DOT, COMBO_END };
// static const uint16_t PROGMEM q_r_3_25_combo[] = { KC_M, KC_SLSH, COMBO_END };
static const uint16_t PROGMEM q_r_23_32_combo[] = {KC_K, KC_M, COMBO_END};

static const uint16_t PROGMEM q_r_3_25_combo[] = {KC_M, KC_SLSH, COMBO_END};

static combo_t key_combos_q[] = {
    [CB_TILD] = COMBO(q_l_1_12_combo, KC_TILD),
    [CB_7] = COMBO(q_l_1_23_combo, KC_7),
    [CB_6] = COMBO(q_l_1_34_combo, KC_6),
    [CB_PLUS] = COMBO(q_l_1_24_combo, KC_PLUS),
    [CB_TAB] = COMBO(q_l_2_12_combo, KC_TAB),
    [CB_0] = COMBO(q_l_2_23_combo, KC_0),
    [CB_SCLN] = COMBO(q_l_2_34_combo, KC_SCLN),
    [CB_MINS] = COMBO(q_l_2_24_combo, KC_MINS),
    [CB_DLR] = COMBO(q_l_3_12_combo, KC_DLR),
    [CB_LBRC] = COMBO(q_l_3_23_combo, KC_LBRC),
    [CB_LPRN] = COMBO(q_l_3_34_combo, KC_LPRN),
    [CB_AMPR] = COMBO(q_l_23_34_combo, KC_AMPR),
    [CB_LCBR] = COMBO(q_l_3_24_combo, KC_LCBR),
    [CB_EXLM] = COMBO(q_r_2_24_combo, KC_EXLM),
    [CB_3] = COMBO(q_r_1_23_combo, KC_3),
    [CB_4] = COMBO(q_r_1_34_combo, KC_4),
    [CB_AT] = COMBO(q_r_1_45_combo, KC_AT),
    [CB_AT2] = COMBO(q_r_2_56_combo, KC_AT),
    [CB_5] = COMBO(q_r_1_25_combo, KC_5),
    [CB_ASTR] = COMBO(q_r_1_24_combo, KC_ASTR),
    [CB_COLN] = COMBO(q_r_2_23_combo, KC_COLN),
    [CB_1] = COMBO(q_r_2_34_combo, KC_1),
    [CB_HASH] = COMBO(q_r_2_45_combo, KC_HASH),
    [CB_PIPE] = COMBO(q_r_23_32_combo, KC_PIPE),
    [CB_RPRN] = COMBO(q_r_3_23_combo, KC_RPRN),
    [CB_RBRC] = COMBO(q_r_3_34_combo, KC_RBRC),
    [CB_PERC] = COMBO(q_r_3_45_combo, KC_PERC),
    [CB_RCBR] = COMBO(q_r_3_24_combo, KC_RCBR),
    [CB_R23] = COMBO(c_r23_combo, KC_DEL),
    [CB_2] = COMBO(q_r_1_3_2_2_combo, KC_2),
    [CB_5] = COMBO(q_r_1_3_2_4_combo, KC_5),
    [CB_8] = COMBO(q_l_1_3_2_4_combo, KC_8),
    [CB_9] = COMBO(q_l_1_3_2_2_combo, KC_9),
    [CB_BSLS] = COMBO(q_r_3_25_combo, KC_BSLS),
    [CB_ENG] = COMBO(q_l_2_4_3_4_combo, ENGLISH),
    [CB_ENG2] = COMBO(q_l_2_1_3_1_combo, ENGLISH),
    [CB_HAN] = COMBO(q_r_2_2_3_2_combo, HANGUL),
    [CB_HAN2] = COMBO(q_r_2_5_3_5_combo, HANGUL),
};

combo_t     key_combos[COMBO_LENGTH];
static void setColemakCombo(void) {
    for (int i = 0; i < COMBO_LENGTH; ++i) {
        key_combos[i] = key_combos_c[i];
    }
}
static void setQwertyCombo(void) {
    for (int i = 0; i < COMBO_LENGTH; ++i) {
        key_combos[i] = key_combos_q[i];
    }
}

static bool isColemakEnabled = true;
static void setColemak(void) {
    // if (layer_state_is(LAYER_QWERT)) {
    if (!isColemakEnabled) {
        default_layer_set(1UL << LAYER_COLEMAK);
        isColemakEnabled = true;
        setColemakCombo();
    }
}

static void setQwert(void) {
    // if (!layer_state_is(LAYER_QWERT)) {
    if (isColemakEnabled) {
        default_layer_set(1UL << LAYER_QWERT);
        isColemakEnabled = false;
        setQwertyCombo();
    }
}

static bool isLayerCommandPrsessed = false;

static void pressLayerCommandKey(void) {
    if (isLayerCommandPrsessed) return;
#ifdef TARGET_WINDOWS
    register_mods(MOD_BIT(KC_LALT));
#else
    register_mods(MOD_BIT(KC_LCMD));
#endif
    isLayerCommandPrsessed = true;
}

static void resetLayerCommandKey(void) {
    if (!isLayerCommandPrsessed) return;

#ifdef TARGET_WINDOWS
    unregister_mods(MOD_BIT(KC_LALT));
#else
    unregister_mods(MOD_BIT(KC_LCMD));
#endif
    isLayerCommandPrsessed = false;
}

//////////// auto shift

bool get_auto_shifted_key(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // base keys
        case KC_A ... KC_Z:
        case KC_COMM:
        case KC_DOT:
        case KC_SLSH:

        // homerow keys
        case LSFT_T(KC_A):
        case LT(LAYER_SYMBOL, KC_R):
        case LALT_T(KC_G):
        case LALT_T(KC_M):
        case RCTL_T(KC_I):
        case RSFT_T(KC_O):

        /* case LCTL_T(KC_ESC): */
        /* case RCTL_T(KC_ENT): */
            return true;
    }
    return false;
}

bool get_retro_tapping(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LSFT_T(KC_A):
        case LT(LAYER_SYMBOL, KC_R):
        case LALT_T(KC_G):
        case LALT_T(KC_M):
        case RCTL_T(KC_I):
        case RSFT_T(KC_O):

        /* case LCTL_T(KC_ESC): */
        /* case RCTL_T(KC_ENT): */
            return true;
    }
    return false;
}

/*
void autoshift_press_user(uint16_t keycode, bool shifted, keyrecord_t *record) {
    switch (keycode) {
        case LCTL_T(KC_ESC):
            if (shifted) {
                setColemak();
                tap_code16(HYPR(KC_P7));
            } else {
                register_code16(KC_ESC);
            }
            break;
        case RCTL_T(KC_ENT):
            if (shifted) {
                setQwert();
                tap_code16(MEH(KC_P7));
            } else {
                register_code16(KC_ENT);
            }
            break;
        // base layer
        default:
            if (shifted) {
                add_weak_mods(MOD_BIT(KC_LSFT));
            }
            // & 0xFF gets the Tap key for Tap Holds, required when using Retro Shift
            register_code16((IS_RETRO(keycode)) ? keycode & 0xFF : keycode);
    }
}

void autoshift_release_user(uint16_t keycode, bool shifted, keyrecord_t *record) {
    switch (keycode) {
        case LCTL_T(KC_ESC):
            if (shifted) {
            } else {
                unregister_code16(KC_ESC);
            }
            break;
        case RCTL_T(KC_ENT):
            if (shifted) {
            } else {
                unregister_code16(KC_ENT);
            }
            break;
        default:
            // & 0xFF gets the Tap key for Tap Holds, required when using Retro Shift
            // The IS_RETRO check isn't really necessary here, always using
            // keycode & 0xFF would be fine.a
            unregister_code16((IS_RETRO(keycode)) ? keycode & 0xFF : keycode);
    }
}
*/

//////////// tap dance
typedef enum {
    TD_NONE,
    TD_UNKNOWN,
    TD_SINGLE_TAP,
    TD_SINGLE_HOLD,
    TD_DOUBLE_TAP,
    TD_DOUBLE_HOLD,
    TD_TRIPLE_TAP,
    TD_TRIPLE_HOLD,
} td_state_t;

static td_state_t cur_dance_key(tap_dance_state_t *state) {
    if (state->count == 1) {
        if (state->interrupted || !state->pressed)
            return TD_SINGLE_TAP;
        else
            return TD_SINGLE_HOLD;
    } else if (state->count == 2) {
        if (state->interrupted || !state->pressed)
            return TD_DOUBLE_TAP;
        else
            return TD_DOUBLE_HOLD;
    } else if (state->interrupted || state->count == 3) {
        if (!state->pressed)
            return TD_TRIPLE_TAP;
        else
            return TD_TRIPLE_HOLD;
    }

    return TD_UNKNOWN;
}

static td_state_t cur_dance(tap_dance_state_t *state) {
    if (state->count == 1) {
        if (!state->pressed)
            return TD_SINGLE_TAP;
        else
            return TD_SINGLE_HOLD;
    } else if (state->count == 2) {
        if (!state->pressed)
            return TD_DOUBLE_TAP;
        else
            return TD_DOUBLE_HOLD;
    } else if (state->count == 3) {
        if (!state->pressed)
            return TD_TRIPLE_TAP;
        else
            return TD_TRIPLE_HOLD;
    }

    return TD_UNKNOWN;
}

////
static td_state_t q_quot_state = TD_NONE;

static void q_quot_finished(tap_dance_state_t *state, void *user_data) {
    if (get_highest_layer(layer_state) > LAYER_QWERT) {
        return;
    }
    q_quot_state = cur_dance_key(state);
    switch (q_quot_state) {
        case TD_SINGLE_TAP:
            register_code(KC_QUOT);
            break;
        case TD_SINGLE_HOLD:
            tap_code(KC_GRV);
            break;
        case TD_DOUBLE_TAP:
            register_code16(S(KC_QUOT));
            break;
        case TD_DOUBLE_HOLD:
            tap_code16(KC_CIRC);
            break;
        default:
            break;
    }
}

static void q_quot_reset(tap_dance_state_t *state, void *user_data) {
    if (get_highest_layer(layer_state) > LAYER_QWERT) {
        return;
    }
    switch (q_quot_state) {
        case TD_SINGLE_TAP:
            unregister_code(KC_QUOT);
            break;
        case TD_DOUBLE_TAP:
            unregister_code16(S(KC_QUOT));
            break;
        default:
            break;
    }
    q_quot_state = TD_NONE;
}

////
static td_state_t q_quot2_state = TD_NONE;

static void q_quot2_finished(tap_dance_state_t *state, void *user_data) {
    if (get_highest_layer(layer_state) > LAYER_QWERT) {
        return;
    }
    q_quot2_state = cur_dance_key(state);
    switch (q_quot2_state) {
        case TD_SINGLE_TAP:
            register_code(KC_QUOT);
            break;
        case TD_SINGLE_HOLD:
            register_mods(MOD_BIT(KC_RSFT));
            break;
        case TD_DOUBLE_TAP:
            register_code16(S(KC_QUOT));
            break;
        case TD_DOUBLE_HOLD:
            tap_code16(KC_CIRC);
            break;
        default:
            break;
    }
}

static void q_quot2_reset(tap_dance_state_t *state, void *user_data) {
    if (get_highest_layer(layer_state) > LAYER_QWERT) {
        return;
    }
    switch (q_quot2_state) {
        case TD_SINGLE_TAP:
            unregister_code(KC_QUOT);
            break;
        case TD_SINGLE_HOLD:
            unregister_mods(MOD_BIT(KC_RSFT));
            break;
        case TD_DOUBLE_TAP:
            unregister_code16(S(KC_QUOT));
            break;
        default:
            break;
    }
    q_quot2_state = TD_NONE;
}

static td_state_t q_h2_state = TD_NONE;

static void q_h2_finished(tap_dance_state_t *state, void *user_data) {
    if (get_highest_layer(layer_state) > LAYER_QWERT) {
        return;
    }
    q_h2_state = cur_dance(state);
    switch (q_h2_state) {
        case TD_SINGLE_TAP:
            register_code16(KC_UNDS);
            break;
        case TD_SINGLE_HOLD:
            tap_code16(KC_UNDS);
            break;
        case TD_DOUBLE_HOLD:
        case TD_TRIPLE_HOLD:
        case TD_TRIPLE_TAP:
        case TD_DOUBLE_TAP:
            tap_code16(KC_UNDS);
            tap_code16(KC_UNDS);
            tap_code16(KC_UNDS);
            break;
        default:
            break;
    }
}

static void q_h2_reset(tap_dance_state_t *state, void *user_data) {
    if (get_highest_layer(layer_state) > LAYER_QWERT) {
        return;
    }
    switch (q_h2_state) {
        case TD_SINGLE_TAP:
            unregister_code16(KC_UNDS);
            break;
        default:
            break;
    }
    q_h2_state = TD_NONE;
}

////
static td_state_t q_r3_state = TD_NONE;

static void q_r3_finished(tap_dance_state_t *state, void *user_data) {
    q_r3_state = cur_dance(state);
    switch (q_r3_state) {
        case TD_SINGLE_TAP:
            register_code16(KC_UNDS);
            break;
        case TD_SINGLE_HOLD:
            register_mods(MOD_BIT(KC_LGUI));
            break;
        case TD_DOUBLE_TAP:
            tap_code16(KC_UNDS);
            tap_code16(KC_UNDS);
            register_code16(KC_UNDS);
            break;
        case TD_DOUBLE_HOLD:
            tap_code16(KC_UNDS);
            register_mods(MOD_BIT(KC_LGUI));
            break;
        case TD_TRIPLE_TAP:
            tap_code16(KC_UNDS);
            tap_code16(KC_UNDS);
            register_code16(KC_UNDS);
            break;
        case TD_TRIPLE_HOLD:
            tap_code16(KC_UNDS);
            tap_code16(KC_UNDS);
            register_mods(MOD_BIT(KC_LGUI));
            break;
        default:
            break;
    }
}

static void q_r3_reset(tap_dance_state_t *state, void *user_data) {
    switch (q_r3_state) {
        case TD_SINGLE_TAP:
        case TD_DOUBLE_TAP:
        case TD_TRIPLE_TAP:
            unregister_code16(KC_UNDS);
            break;
        case TD_SINGLE_HOLD:
        case TD_DOUBLE_HOLD:
        case TD_TRIPLE_HOLD:
            unregister_mods(MOD_BIT(KC_LGUI));
            break;
        default:
            break;
    }
    q_r3_state = TD_NONE;
}

// F13, 16, 17, 18, 19, 20
////
tap_dance_action_t tap_dance_actions[] = {
    [Q_HOME] = ACTION_TAP_DANCE_DOUBLE(KC_HOME, G(KC_LEFT)),
    [Q_END] = ACTION_TAP_DANCE_DOUBLE(KC_END, G(KC_RIGHT)),
    [Q_MEH_P1] = ACTION_TAP_DANCE_DOUBLE(MEH(KC_P1), KC_F16),
    [Q_MEH_P2] = ACTION_TAP_DANCE_DOUBLE(KC_F13, KC_F17),
    [Q_MEH_P3] = ACTION_TAP_DANCE_DOUBLE(MEH(KC_P3), KC_F18),
    [Q_QUOT] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, q_quot_finished, q_quot_reset),
    [Q_QUOT2] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, q_quot2_finished, q_quot2_reset),
    [Q_H2] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, q_h2_finished, q_h2_reset),
    [Q_R3] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, q_r3_finished, q_r3_reset),
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
#ifdef CONSOLE_ENABLE
    dprintf("KL: kc: 1x%04X, col: %u, row: %u, pressed: %b, time: %u, interrupt: %b, count: %u\n", keycode, record->event.key.col, record->event.key.row, record->event.pressed, record->event.time, record->tap.interrupted, record->tap.count);
#endif

    switch (keycode) {
        case ALTTAB:
            if (record->event.pressed) {
                pressLayerCommandKey();
                register_code(KC_TAB);
                unregister_code(KC_TAB);
            }
            return false;

        case TRIU:
            if (record->event.pressed) {
                tap_code16(KC_UNDS);
                tap_code16(KC_UNDS);
                tap_code16(KC_UNDS);
            }
            return false;

        case HANGUL:
        case KC_INT8:
            if (record->event.pressed) {
                setQwert();
                tap_code16(MEH(KC_P7));
            }
            break;

        case ENGLISH:
        case KC_INT9:
            if (record->event.pressed) {
                setColemak();
                tap_code16(HYPR(KC_P7));
            }
            break;

        case LCTL_T(KC_ESC):
            if (record->event.pressed) {
                setColemak();
            }
            return true;

        /*
        case LT(LAYER_HYPER, KC_SPC):
            if (record->event.pressed) {
                uint8_t mod_state = get_mods();
                if (mod_state == MOD_BIT(KC_LGUI)) {
                    hangul_key_registered = true;
                    return false;
                }
                if (mod_state == MOD_BIT(KC_RGUI) || mod_state == MOD_BIT(KC_LGUI)) {
                    if (isColemakEnabled) {
                        setQwert();
                        unregister_mods(MOD_BIT(KC_RGUI));
                        tap_code16(MEH(KC_U));
                        register_mods(MOD_BIT(KC_RGUI));
                    } else {
                        setColemak();
                        tap_code16(HYPR(KC_E));
                    }
                    hangul_key_registered = true;
                    return false;
                }
            } else {
                if (hangul_key_registered) {
                    hangul_key_registered = false;
                    return false;
                }
            }
            return true;
            break;
        */
        default:
            break;
    }
    // dprintf("KL: kc: 1x%04X, col: %u, row: %u, pressed: %b, time: %u, interrupt: %b, count: %u\n", keycode, record->event.key.col, record->event.key.row, record->event.pressed, record->event.time, record->tap.interrupted, record->tap.count);
    return true;
}

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case TD(Q_QUOT):
        case TD(Q_QUOT2):

        default:
            return TAPPING_TERM;
    }
}

void keyboard_post_init_user(void) {
    setColemakCombo();
#ifdef CONSOLE_ENABLE
    debug_enable = true;
    // Customise these values to desired behaviour
    //   debug_enable=true;
    //   debug_matrix=true;
    //   debug_keyboard=true;
    debug_keyboard = true;
#endif
}

layer_state_t layer_state_set_user(layer_state_t state) {
    resetLayerCommandKey();
    return state;
}
