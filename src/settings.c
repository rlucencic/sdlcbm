#include "emu/log.h"
#include "emu/nvs.h"
#include "settings.h"

#define NAMESPACE   "cbm"

static const char *TAG = "settings";

settings_t settings;

void settings_load(void)
{
    settings.model = CBM_MODEL_C64;
    settings.joystick = 2;
    settings.mouse = 0;
    settings.reu = 0;
    settings.ntsc = 0;
    settings.sid = 0;

    nvs_handle_t h;
    if (nvs_open(NAMESPACE, NVS_READONLY, &h) != ESP_OK) {
        return;
    }
    uint8_t u8;
    if (nvs_get_u8(h, "model", &u8) == ESP_OK && u8 < CBM_MODEL_COUNT) {
        settings.model = u8;
    }
    if (nvs_get_u8(h, "joystick", &u8) == ESP_OK && (u8 == 1 || u8 == 2)) {
        settings.joystick = u8;
    }
    if (nvs_get_u8(h, "mouse", &u8) == ESP_OK && u8 <= 1) {
        settings.mouse = u8;
    }
    if (nvs_get_u8(h, "reu", &u8) == ESP_OK && u8 <= 2) {
        settings.reu = u8;
    }
    if (nvs_get_u8(h, "ntsc", &u8) == ESP_OK && u8 <= 1) {
        settings.ntsc = u8;
    }
    if (nvs_get_u8(h, "sid", &u8) == ESP_OK && u8 <= 1) {
        settings.sid = u8;
    }
    nvs_close(h);
}

void settings_save(void)
{
    nvs_handle_t h;
    if (nvs_open(NAMESPACE, NVS_READWRITE, &h) != ESP_OK) {
        EMU_LOGW(TAG, "can't open NVS");
        return;
    }
    nvs_set_u8(h, "model", settings.model);
    nvs_set_u8(h, "joystick", settings.joystick);
    nvs_set_u8(h, "mouse", settings.mouse);
    nvs_set_u8(h, "reu", settings.reu);
    nvs_set_u8(h, "ntsc", settings.ntsc);
    nvs_set_u8(h, "sid", settings.sid);
    nvs_commit(h);
    nvs_close(h);
}
