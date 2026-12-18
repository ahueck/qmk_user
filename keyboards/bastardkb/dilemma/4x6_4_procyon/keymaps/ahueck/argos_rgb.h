/*
 * Stub for the argos module's argos_rgb.h.
 *
 * The bk_pointing_device module compiles bk_pointing_rgb.c, which includes
 * argos_rgb.h unconditionally even though the file uses nothing from it.
 * This keymap does not enable the argos module, so provide an empty stub
 * here (the keymap directory is on the include path) to keep the
 * standalone pointing-device build working.
 *
 * If upstream gates the include behind COMMUNITY_MODULE_ARGOS_ENABLE,
 * this file can be deleted.
 */
#pragma once
