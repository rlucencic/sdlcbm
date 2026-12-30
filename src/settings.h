#pragma once

#include <stdbool.h>
#include <stdint.h>
#include "cbm.h"

/* Machine settings kept in NVS (namespace "cbm") */
typedef struct {
    uint8_t model;          /* cbm_model_t */
    uint8_t joystick;       /* port the keypad joystick is in: 1 or 2 */
    uint8_t mouse;          /* 0 off, 1 Commodore 1351 in port 1 */
    uint8_t reu;            /* 0 off, 1 512 KB (1750), 2 2 MB */
    uint8_t ntsc;           /* 0 PAL (50 Hz), 1 NTSC (60 Hz) */
    uint8_t sid;            /* 0 8580, 1 6581 */
} settings_t;

extern settings_t settings;

void settings_load(void);
void settings_save(void);
