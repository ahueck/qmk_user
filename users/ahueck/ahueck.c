#include "ahueck.h"
#include "version.h"

#ifdef UNICODEMAP_ENABLE
const uint32_t unicode_map[] PROGMEM = {
    [U_AE_LO]  = 0x00E4, // ä
    [U_AE_HI]  = 0x00C4, // Ä
    [U_OE_LO]  = 0x00F6, // ö
    [U_OE_HI]  = 0x00D6, // Ö
    [U_UE_LO]  = 0x00FC, // ü
    [U_UE_HI]  = 0x00DC, // Ü
    [U_ESZ_LO] = 0x00DF, // ß
    [U_ESZ_HI] = 0x1E9E, // ẞ
    [U_MU]     = 0x00B5, // µ
    [U_EUR]    = 0x20AC, // €
};
#endif

// override for specific keyboard (extension point)
__attribute__ ((weak))
bool process_record_keymap(uint16_t keycode, keyrecord_t *record) {
  return true;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  if (keycode == LSHPRCNT && record->tap.count) {
    if (record->event.pressed) {
      tap_code16(KC_PERC);
    }
    return false;
  }

  if (record->event.pressed) {
    const uint8_t mods = get_mods();

    switch (keycode) {
      case ASC_SAR:
        AH_SEND_KEY_OR_SHIFT_THEN("->", "=>")
        return false;
      case ASC_VERS:
        SEND_STRING(QMK_BUILDDATE ":" QMK_VERSION);
        return false;
#ifndef UNICODEMAP_ENABLE
      case M_AE:
        SEND_STRING(SS_RALT(SS_LSFT("'")) "a");
        return false;
      case M_OE:
        SEND_STRING(SS_RALT(SS_RSFT("'")) "o");
        return false;
      case M_UE:
        SEND_STRING(SS_RALT(SS_RSFT("'")) "u");
        return false;
      case M_ESZ:
        SEND_STRING(SS_RALT("ss"));
        return false;
      case M_MU:
        SEND_STRING(SS_RALT("/u"));
        return false;
      case M_EUR:
        SEND_STRING(SS_RALT("c="));
        return false;
#endif
    }
  }
  return process_record_keymap(keycode, record);
}
