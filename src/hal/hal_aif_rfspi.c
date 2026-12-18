/*
 * hal_aif_rfspi.c - Audio Interface (AIF), Baseband IFC DMA & RFSPI Drivers
 *
 * Reconstructed from PSRAM part2 (0x820026F0..0x82024760) and SRAM (0x81C0xxxx).
 */

#include "hal_drivers.h"
#include "sc6533g_regs.h"
#include <stddef.h>

#define AIF_CTRL_REG        (REG_AIF_BASE + 0x00u)
#define BB_IFC_STATUS_REG   (REG_BB_IFC_BASE + 0x04u)
#define RFSPI_STATUS_REG    (REG_RFSPI_BASE + 0x04u)
#define RFSPI_CTRL_REG      (REG_RFSPI_BASE + 0x0Cu)
#define RFSPI_CMD_LEN_REG   (REG_RFSPI_BASE + 0x10u)
#define RFSPI_TX_FIFO_REG   (REG_RFSPI_BASE + 0x14u)

static bool          g_aif_active = false;
static hal_aif_cfg_t g_aif_cfg;

sc_status_t hal_AifOpen(const hal_aif_cfg_t *cfg)
{
    if (cfg == NULL) {
        return SC_ERR_PARAM;
    }
    if (cfg->sample_rate < 8000u || cfg->sample_rate > 48000u) {
        hal_DbgAssert("Invalid sample rate: %d", (int)cfg->sample_rate);
        return SC_ERR_PARAM;
    }
    if (cfg->channels == 0u || cfg->channels > 2u) {
        hal_DbgAssert("Improper serial mode");
        return SC_ERR_PARAM;
    }
    g_aif_cfg = *cfg;
    REG32(AIF_CTRL_REG) = cfg->voice_mode ? 0x01u : 0x03u;
    g_aif_active = true;
    return SC_OK;
}

sc_status_t hal_AifPlayStream(const int16_t *pcm, uint32_t bytes)
{
    if (!g_aif_active) {
        hal_DbgAssert("AIF Stream when resource not active");
        return SC_ERR_IO;
    }
    if (((uintptr_t)pcm & 3u) != 0u) {
        hal_DbgAssert("BB IFC transfer start address not aligned: 0x%x", (uint32_t)(uintptr_t)pcm);
        return SC_ERR_PARAM;
    }
    if ((bytes & 3u) != 0u) {
        hal_DbgAssert("BB IFC transfer size not mult. of 32-bits");
        return SC_ERR_PARAM;
    }
    REG32(BB_IFC_STATUS_REG) = bytes;
    return SC_OK;
}

sc_status_t hal_AifRecordStream(int16_t *pcm, uint32_t bytes)
{
    if (!g_aif_active) {
        hal_DbgAssert("AIF Record Stream when resource not active");
        return SC_ERR_IO;
    }
    if (((uintptr_t)pcm & 3u) != 0u || (bytes & 3u) != 0u) {
        return SC_ERR_PARAM;
    }
    REG32(BB_IFC_STATUS_REG) = bytes;
    return SC_OK;
}

sc_status_t hal_AifClose(void)
{
    if (!g_aif_active) {
        return SC_OK;
    }
    REG32(AIF_CTRL_REG) = 0u;
    g_aif_active = false;
    (void)g_aif_cfg;
    return SC_OK;
}

/* Reconstructed from FUN_82008014 (PSRAM part2 @ 0x82008014) */
sc_status_t hal_RfSpiSendCmd(const uint8_t *cmd, uint32_t len)
{
    if (cmd == NULL) {
        return SC_ERR_PARAM;
    }
    if (len > 15u) {
        hal_DbgAssert("RF SPI command size too large");
        return SC_ERR_PARAM;
    }

    REG32(RFSPI_CTRL_REG) = 0x10u;
    for (uint32_t i = 0u; i < len; i++) {
        REG32(RFSPI_TX_FIFO_REG) = (uint32_t)cmd[i];
    }
    REG32(RFSPI_CMD_LEN_REG) = len & 0xFFu;
    REG32(RFSPI_CTRL_REG)    = 1u;

#ifdef TARGET_SC6533G_MIPS
    while ((REG32(RFSPI_STATUS_REG) & 1u) != 0u) {
    }
#endif
    return SC_OK;
}
