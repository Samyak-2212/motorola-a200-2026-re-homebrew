/*
 * bt_fm.c - Bluetooth (BTMMICm.c, A2DP, OPP) & FM Radio (FMRadioSrc.c)
 *
 * Reconstructed from PSRAM lz2:
 *   src/BTMMICm.c (0x82181F20, "Moto_A200_2026", A2DP @ 0x82228xxx),
 *   src/FMRadioSrc.c (0x8219FF04), src/FMRadioMsgHdlr.c (0x8219EA8C).
 */

#include "media_conn.h"
#include "fs_nvram.h"
#include <string.h>

static bt_device_state_t g_bt = {
    .addr           = { 0x00u, 0x1Au, 0x7Du, 0xDAu, 0x71u, 0x13u },
    .local_name     = "Moto_A200_2026",
    .powered        = false,
    .a2dp_connected = false
};

static bool     g_fm_powered  = false;
static uint32_t g_fm_freq_khz = 87500u;

sc_status_t bt_PowerOn(void)
{
    g_bt.powered = true;
    int16_t err = 0;
    nvram_WriteRecord(NVRAM_EF_BT_INFO_ID, 1u, &g_bt, (uint16_t)sizeof(g_bt),
                      &err, "src/BTMMICm.c", 100u);
    return SC_OK;
}

sc_status_t bt_PowerOff(void)
{
    g_bt.a2dp_connected = false;
    g_bt.powered        = false;
    return SC_OK;
}

sc_status_t bt_GetLocalAddr(uint8_t out_addr[6])
{
    if (out_addr == NULL) {
        return SC_ERR_PARAM;
    }
    memcpy(out_addr, g_bt.addr, 6u);
    return SC_OK;
}

sc_status_t bt_A2dpConnectMedia(const uint8_t peer_addr[6])
{
    if (!g_bt.powered || peer_addr == NULL) {
        return SC_ERR_PARAM;
    }
    g_bt.a2dp_connected = true;
    return SC_OK;
}

sc_status_t bt_OppSendFile(const uint8_t peer_addr[6], const char *file_path)
{
    if (!g_bt.powered || peer_addr == NULL || file_path == NULL) {
        return SC_ERR_PARAM;
    }
    return SC_OK;
}

sc_status_t fm_PowerOn(uint32_t freq_khz)
{
    if (freq_khz < 87500u || freq_khz > 108000u) {
        return SC_ERR_PARAM;
    }
    g_fm_powered  = true;
    g_fm_freq_khz = freq_khz;
    int16_t err = 0;
    nvram_WriteRecord(NVRAM_EF_FM_RADIO_ID, 1u, &g_fm_freq_khz, (uint16_t)sizeof(g_fm_freq_khz),
                      &err, "src/FMRadioSrc.c", 0x140Au);
    return SC_OK;
}

sc_status_t fm_Tune(uint32_t freq_khz)
{
    if (!g_fm_powered || freq_khz < 87500u || freq_khz > 108000u) {
        return SC_ERR_PARAM;
    }
    g_fm_freq_khz = freq_khz;
    return SC_OK;
}

sc_status_t fm_PowerOff(void)
{
    g_fm_powered = false;
    return SC_OK;
}
