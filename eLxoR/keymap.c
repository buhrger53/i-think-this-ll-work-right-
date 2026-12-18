#include QMK_KEYBOARD_H
#include "version.h"
#include "keymap_steno.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
  ST_MACRO_0,
  ST_MACRO_1,
  ST_MACRO_2,
  ST_MACRO_3,
  COMBO_POS_14,
  COMBO_POS_15,
  COMBO_POS_16,
  COMBO_POS_20,
  COMBO_POS_21,
  COMBO_POS_22,
  COMBO_POS_39,
};



#define DUAL_FUNC_0 LT(7, KC_5)
#define DUAL_FUNC_1 LT(9, KC_F15)
#define DUAL_FUNC_2 LT(14, KC_U)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_voyager(
    DUAL_FUNC_0,    KC_7,           KC_8,           KC_9,           KC_0,           KC_5,                                           KC_6,           KC_1,           KC_2,           KC_3,           KC_4,           KC_BSLS,        
    MT(MOD_LGUI, KC_TAB),KC_J,           KC_C,           KC_Y,           KC_F,           KC_K,                                           KC_Z,           KC_L,           KC_COMMA,       KC_U,           KC_Q,           KC_EQUAL,       
    KC_LEFT_SHIFT,  KC_R,           KC_S,           KC_T,           MT(MOD_LCTL, KC_H),KC_D,                                           KC_M,           MT(MOD_RCTL, KC_N),KC_A,           KC_I,           KC_O,           MT(MOD_RSFT, KC_QUOTE),
    MO(5),          MT(MOD_LALT, KC_SLASH),KC_V,           KC_G,           KC_P,           MT(MOD_LALT, KC_B),                                MT(MOD_RALT, KC_X),KC_W,           KC_DOT,         KC_SCLN,        MT(MOD_RALT, KC_MINUS),KC_LEFT_CTRL,   
                                                    KC_E,           LT(3, KC_ENTER),                                DUAL_FUNC_1,    MT(MOD_LSFT, KC_SPACE)
  ),
  [1] = LAYOUT_voyager(
    DUAL_FUNC_2,    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    MT(MOD_LGUI, KC_TAB),KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,                                           KC_Y,           KC_U,           KC_I,           KC_O,           KC_P,           KC_TRANSPARENT, 
    KC_LEFT_SHIFT,  KC_A,           KC_S,           KC_D,           MT(MOD_LCTL, KC_F),KC_G,                                           KC_H,           MT(MOD_RCTL, KC_J),KC_K,           KC_L,           KC_SCLN,        MT(MOD_RSFT, KC_QUOTE),
    KC_TRANSPARENT, MT(MOD_LALT, KC_Z),KC_X,           KC_C,           KC_V,           KC_B,                                           KC_N,           KC_M,           KC_COMMA,       KC_DOT,         MT(MOD_RALT, KC_SLASH),KC_TRANSPARENT, 
                                                    MT(MOD_LCTL, KC_SPACE),KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_LEFT_SHIFT
  ),
  [2] = LAYOUT_voyager(
    KC_TRANSPARENT, STN_N1,         STN_N2,         STN_N3,         STN_N4,         STN_N5,                                         STN_N6,         STN_N7,         STN_N8,         STN_N9,         STN_NA,         STN_NB,         
    KC_TRANSPARENT, STN_S1,         STN_TL,         STN_PL,         STN_HL,         STN_ST1,                                        STN_ST3,        STN_FR,         STN_PR,         STN_LR,         STN_TR,         STN_DR,         
    KC_TRANSPARENT, STN_S2,         STN_KL,         STN_WL,         STN_RL,         STN_ST2,                                        STN_ST4,        STN_RR,         STN_BR,         STN_GR,         STN_SR,         STN_ZR,         
    KC_TRANSPARENT, KC_LEFT_ALT,    STN_RES1,       STN_RES2,       STN_A,          STN_O,                                          STN_E,          STN_U,          QK_STENO_GEMINI,QK_STENO_BOLT,  KC_RIGHT_ALT,   STN_PWR,        
                                                    STN_NC,         KC_TRANSPARENT,                                 KC_TRANSPARENT, STN_NC
  ),
  [3] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_NO,          LCTL(KC_V),     KC_LBRC,        KC_RBRC,        KC_NO,                                          KC_PAGE_UP,     KC_HOME,        KC_UP,          KC_END,         KC_DELETE,      KC_NO,          
    KC_TRANSPARENT, KC_NO,          KC_LEFT_ALT,    KC_LEFT_SHIFT,  KC_LEFT_CTRL,   KC_NO,                                          KC_PGDN,        KC_LEFT,        KC_DOWN,        KC_RIGHT,       LCTL(KC_BSPC),  KC_BSPC,        
    KC_TRANSPARENT, KC_NO,          LCTL(KC_C),     LCTL(KC_Z),     LCTL(KC_Y),     KC_NO,                                          KC_NO,          LCTL(LSFT(KC_TAB)),LCTL(KC_TAB),   KC_NO,          KC_NO,          LSFT(KC_ENTER), 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [4] = LAYOUT_voyager(
    KC_F12,         KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,                                          KC_F6,          KC_F7,          KC_F8,          KC_F9,          KC_F10,         KC_F11,         
    KC_ESCAPE,      KC_EXLM,        KC_AT,          KC_LBRC,        KC_RBRC,        KC_NO,                                          KC_DOT,         KC_6,           KC_5,           KC_9,           KC_ASTR,        KC_SLASH,       
    KC_TRANSPARENT, KC_HASH,        KC_DLR,         KC_LPRN,        KC_RPRN,        KC_ASTR,                                        KC_BSPC,        KC_1,           KC_0,           KC_2,           KC_3,           KC_PLUS,        
    KC_GRAVE,       KC_PERC,        KC_CIRC,        KC_LCBR,        KC_RCBR,        KC_NO,                                          KC_ENTER,       KC_8,           KC_4,           KC_7,           KC_EQUAL,       KC_MINUS,       
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [5] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 RGB_SLD,        RGB_VAD,        RGB_VAI,        RGB_TOG,        RGB_MODE_FORWARD,TOGGLE_LAYER_COLOR,
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_AUDIO_VOL_DOWN,KC_AUDIO_VOL_UP,KC_AUDIO_MUTE,  KC_NO,          KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, TO(2),          TO(1),          TO(0),          KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_MEDIA_PLAY_PAUSE,KC_MEDIA_STOP,  KC_MEDIA_PREV_TRACK,KC_MEDIA_NEXT_TRACK,KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_BRIGHTNESS_DOWN,KC_BRIGHTNESS_UP,KC_NO,          KC_NO,          QK_BOOT,        
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [6] = LAYOUT_voyager(
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          COMBO_POS_14,   COMBO_POS_15,   COMBO_POS_16,   KC_NO,                                          KC_NO,          COMBO_POS_39,   KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          COMBO_POS_20,   COMBO_POS_21,   COMBO_POS_22,   KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
                                                    KC_NO,          KC_NO,                                          KC_NO,          KC_NO
  ),
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT(
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  '*', '*', '*', '*'
);

const uint16_t PROGMEM combo0[] = { COMBO_POS_16, COMBO_POS_15, COMBO_POS_14, COMBO_END};
const uint16_t PROGMEM combo1[] = { COMBO_POS_15, COMBO_POS_16, COMBO_POS_39, COMBO_END};
const uint16_t PROGMEM combo2[] = { COMBO_POS_22, COMBO_POS_21, COMBO_END};
const uint16_t PROGMEM combo3[] = { COMBO_POS_22, COMBO_POS_21, COMBO_POS_20, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(combo0, ST_MACRO_0),
    COMBO(combo1, ST_MACRO_1),
    COMBO(combo2, ST_MACRO_2),
    COMBO(combo3, ST_MACRO_3),
};

bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record) {
    uint8_t layer = get_highest_layer(layer_state | default_layer_state);
    switch (combo_index) {
        case 0:
            return layer == 0;
        case 1:
            return layer == 0;
        case 2:
            return layer == 0;
        case 3:
            return layer == 0;
    }
    return true;
}

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_S:
            return TAPPING_TERM + 10;
        case MT(MOD_LCTL, KC_H):
            return TAPPING_TERM -5;
        case KC_E:
            return TAPPING_TERM -60;
        case LT(3, KC_ENTER):
            return TAPPING_TERM -55;
        case MT(MOD_RCTL, KC_N):
            return TAPPING_TERM -5;
        case KC_I:
            return TAPPING_TERM + 10;
        case MT(MOD_RSFT, KC_QUOTE):
            return TAPPING_TERM -20;
        case DUAL_FUNC_1:
            return TAPPING_TERM -20;
        case MT(MOD_LSFT, KC_SPACE):
            return TAPPING_TERM -15;
        case KC_LEFT_SHIFT:
            return TAPPING_TERM -20;
        case MT(MOD_LCTL, KC_F):
            return TAPPING_TERM -5;
        case MT(MOD_RCTL, KC_J):
            return TAPPING_TERM -5;
        case STN_RL:
            return TAPPING_TERM + 30;
        case STN_RR:
            return TAPPING_TERM + 30;
        case STN_ZR:
            return TAPPING_TERM + 50;
        default:
            return TAPPING_TERM;
    }
}






bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
  case QK_MODS ... QK_MODS_MAX:
    // Mouse and consumer keys (volume, media) with modifiers work inconsistently across operating systems,
    // this makes sure that modifiers are always applied to the key that was pressed.
    if (IS_CONSUMER_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode))) {
      if (record->event.pressed) {
        add_mods(QK_MODS_GET_MODS(keycode));
        send_keyboard_report();
        wait_ms(2);
        register_code(QK_MODS_GET_BASIC_KEYCODE(keycode));
        return false;
      } else {
        wait_ms(2);
        del_mods(QK_MODS_GET_MODS(keycode));
      }
    }
    break;
    case ST_MACRO_0:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_S)SS_DELAY(20)  SS_TAP(X_T)SS_DELAY(20)  SS_TAP(X_R));
    }
    break;
    case ST_MACRO_1:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_T)SS_DELAY(20)  SS_TAP(X_H)SS_DELAY(20)  SS_TAP(X_R));
    }
    break;
    case ST_MACRO_2:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_P)SS_DELAY(20)  SS_TAP(X_H));
    }
    break;
    case ST_MACRO_3:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_P)SS_DELAY(20)  SS_TAP(X_H)SS_DELAY(20)  SS_TAP(X_Y));
    }
    break;

    case DUAL_FUNC_0:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_GRAVE);
        } else {
          unregister_code16(KC_GRAVE);
        }
      } else {
        if (record->event.pressed) {
          register_code16(KC_ESCAPE);
        } else {
          unregister_code16(KC_ESCAPE);
        }  
      }  
      return false;
    case DUAL_FUNC_1:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(LCTL(KC_BSPC));
        } else {
          unregister_code16(LCTL(KC_BSPC));
        }
      } else {
        if (record->event.pressed) {
          layer_on(4);
        } else {
          layer_off(4);
        }  
      }  
      return false;
    case DUAL_FUNC_2:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_MINUS);
        } else {
          unregister_code16(KC_MINUS);
        }
      } else {
        if (record->event.pressed) {
          register_code16(KC_ESCAPE);
        } else {
          unregister_code16(KC_ESCAPE);
        }  
      }  
      return false;
    case RGB_SLD:
      if (record->event.pressed) {
        rgblight_mode(1);
      }
      return false;
  }
  return true;
}
