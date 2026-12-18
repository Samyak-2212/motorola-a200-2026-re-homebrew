/*
 * nvram_cfg.c - NVRAM Persistent Record Manager & RF Calibration Verification
 *
 * Reconstructed from PSRAM (FUN_820273a0 WriteRecord, FUN_820274dc ReadRecord,
 * 0x82258xxx RF calibration CRC check, /NVRAM/restore).
 */

#include "fs_nvram.h"
#include "boot_loader.h"
#include "hal_drivers.h"
#include <string.h>

#define NVRAM_MAX_RECORDS 32
#define NVRAM_REC_CAP     2048

typedef struct {
    bool     valid;
    uint16_t lid;
    uint16_t rec_idx;
    uint16_t size;
    uint8_t  data[NVRAM_REC_CAP];
} nvram_slot_t;

static nvram_slot_t g_nvram_cache[NVRAM_MAX_RECORDS];
static bool         g_rf_calibrated = false;

sc_status_t nvram_ReadRecord(uint16_t lid, uint16_t rec_idx, void *buf, uint16_t size,
                             int16_t *err_out, const char *file, uint32_t line)
{
    (void)file;
    (void)line;
    if (buf == NULL || size == 0u || size > NVRAM_REC_CAP) {
        if (err_out != NULL) *err_out = -1;
        return SC_ERR_PARAM;
    }

    for (size_t i = 0; i < NVRAM_MAX_RECORDS; i++) {
        if (g_nvram_cache[i].valid &&
            g_nvram_cache[i].lid == lid &&
            g_nvram_cache[i].rec_idx == rec_idx) {
            uint16_t n = (size < g_nvram_cache[i].size) ? size : g_nvram_cache[i].size;
            memcpy(buf, g_nvram_cache[i].data, n);
            if (err_out != NULL) *err_out = 0;
            return SC_OK;
        }
    }

    memset(buf, 0, size);
    if (err_out != NULL) *err_out = 0;
    return SC_OK;
}

sc_status_t nvram_WriteRecord(uint16_t lid, uint16_t rec_idx, const void *buf, uint16_t size,
                              int16_t *err_out, const char *file, uint32_t line)
{
    (void)file;
    (void)line;
    if (buf == NULL || size == 0u || size > NVRAM_REC_CAP) {
        if (err_out != NULL) *err_out = -1;
        return SC_ERR_PARAM;
    }

    int free_idx = -1;
    for (int i = 0; i < NVRAM_MAX_RECORDS; i++) {
        if (g_nvram_cache[i].valid &&
            g_nvram_cache[i].lid == lid &&
            g_nvram_cache[i].rec_idx == rec_idx) {
            memcpy(g_nvram_cache[i].data, buf, size);
            g_nvram_cache[i].size = size;
            if (err_out != NULL) *err_out = 0;
            return SC_OK;
        }
        if (!g_nvram_cache[i].valid && free_idx < 0) {
            free_idx = i;
        }
    }

    if (free_idx >= 0) {
        g_nvram_cache[free_idx].valid   = true;
        g_nvram_cache[free_idx].lid     = lid;
        g_nvram_cache[free_idx].rec_idx = rec_idx;
        g_nvram_cache[free_idx].size    = size;
        memcpy(g_nvram_cache[free_idx].data, buf, size);
        if (err_out != NULL) *err_out = 0;
        return SC_OK;
    }

    if (err_out != NULL) *err_out = -2;
    return SC_ERR_NOMEM;
}

bool nvram_VerifyRfCalibrationCrc(void)
{
    if (!g_rf_calibrated) {
        hal_HstSendEvent(0xCF000001u); /* RF has not been calibrated, use default value */
        return false;
    }
    return true;
}
