/*
 * boot_reset.c - SC6533G / RDA8809 Reset, Clock PLL, Boot Mode & Copy Loader
 *
 * Reconstructed from Flash XIP (0x88000010..0x88000aac, 0x880048c0..0x8800494c,
 * 0x88035438..0x88035504, 0x880396bc).
 */

#include "boot_loader.h"
#include "hal_drivers.h"
#include "rtos_cos.h"
#include "sc6533g_regs.h"
#include <stddef.h>
#include <string.h>

/* SRAM warm-boot marker words */
static uint32_t g_sram_boot_flags;
static uint32_t *g_sram_sector_ptr;
static uint32_t g_sram_sector_buf[8];
static uint8_t  g_flash_clk_mode = 1;

/* Clock frequency -> SYS_CTRL_CFG_CLK_SYS selector table (FUN_88000490) */
typedef struct {
    uint32_t freq_hz;
    uint32_t reg_val;
} clk_freq_entry_t;

static const clk_freq_entry_t k_sys_clk_table[] = {
    {  26000000u, 0x0u },
    {  39000000u, 0x1u },
    {  52000000u, 0x2u },
    {  78000000u, 0x3u },
    { 0x05503649u, 0x4u }, /* ~89.1 MHz */
    { 104000000u, 0x5u },
    { 0x06C32DD1u, 0x6u }, /* ~113.4 MHz */
    { 0x07704C00u, 0x7u }, /* ~124.8 MHz */
    { 0x0843E2ABu, 0x8u }, /* ~138.7 MHz */
    { 156000000u, 0x9u },
    { 0x0AA06C92u, 0xAu }, /* ~178.3 MHz */
    { 208000000u, 0xBu },
    { 0x0EE09800u, 0xCu }, /* ~249.6 MHz */
    { 312000000u, 0xDu }
};

void boot_SetSysClock(uint32_t freq_hz)
{
    uint32_t sel = 0;
    bool found = false;

    for (size_t i = 0; i < ARRAY_SIZE(k_sys_clk_table); i++) {
        if (k_sys_clk_table[i].freq_hz == freq_hz) {
            sel = k_sys_clk_table[i].reg_val;
            found = true;
            break;
        }
    }
    if (!found) {
        hal_DbgAssert("Unsupported sys clock %u Hz", freq_hz);
        sel = 3u; /* Fallback 78 MHz */
    }

    REG32(SYS_CTRL_REG_DBG)     = SYS_CTRL_PROTECT_UNLOCK;
    REG32(SYS_CTRL_CFG_CLK_SYS) = sel | 0x40u;
    REG32(SYS_CTRL_REG_DBG)     = SYS_CTRL_PROTECT_LOCK;

    g_sram_sector_buf[4] = BOOT_MAGIC_FREQ;
    g_sram_sector_buf[5] = freq_hz;
}

bool boot_KeypadScanCheck(const char *keys, uint32_t count)
{
    if (keys == NULL || count == 0) {
        return false;
    }

    REG32(KP_IRQ_MASK) = 0u;
    REG32(KP_IRQ_CLR)  = 1u;
    REG32(KP_CTRL)     = 0xFFFF0001u;

    uint32_t t0 = hal_TimGetUpTimeTicks();
    while ((hal_TimGetUpTimeTicks() - t0) < 0x72u) {
#ifndef TARGET_SC6533G_MIPS
        break;
#endif
    }

    bool all_pressed = true;
    for (uint32_t i = 0; i < count; i++) {
        uint8_t code = hal_KeypadMapCharToCode(keys[i]);
        if (code == 0xFFu) {
            /* Check trailing "0M" entries */
            if (keys[i] == '0') {
                code = 60u;
            } else if (keys[i] == 'M') {
                code = 61u;
            } else {
                return false;
            }
        }
        uint32_t reg_val = (code < 32u) ? REG32(KP_DATA_L) : REG32(KP_DATA_H);
        bool pressed = ((reg_val & (1u << (code & 0x1Fu))) != 0u);
        hal_HstSendEvent((uint32_t)((code << 8) | 0xFE900000u | (pressed ? 1u : 0u)));
        if (!pressed) {
            all_pressed = false;
        }
    }
    return all_pressed;
}

static void boot_EnterHostUsbMonitor(void)
{
    hal_UsbInit(USB_MODE_HOST_BOOT);
    REG32(DBG_HST_P2H_STATUS) = 0xAAu;
    hal_HstSendEvent(0x56u);
    g_sram_boot_flags |= 0x02u;
}

static void boot_CheckDownloadKeyTriggers(void)
{
    /* Trigger 1: PMU power key + download key combination */
    uint16_t pmu_stat = hal_IspiPmuRead(0u, 0x14u);
    if ((pmu_stat & 0x80u) != 0u) {
        const char pwr_key = '0';
        if (boot_KeypadScanCheck(&pwr_key, 1u)) {
            boot_EnterHostUsbMonitor();
        }
    }

    /* Trigger 2: '0' + 'M' held with USB / keypad active (battery-out -> hold 0 -> USB -> battery-in) */
    if ((int32_t)REG32(KP_STATUS) < 0) {
        if (boot_KeypadScanCheck("0M", 2u)) {
            hal_HstSendEvent(0x56u);
            g_sram_boot_flags |= 0x02u;
        }
    }
}

void boot_EarlyInit(bool has_boot_sector)
{
    /* Copy SRAM boot helpers: 0x88004fe0..0x880051e0 -> 0x81C03130 */
    uint32_t clk_hz = 78000000u;
    bool custom_clk = false;

    if (has_boot_sector && g_sram_sector_ptr != NULL &&
        g_sram_sector_ptr[1] == (uint32_t)(-0x4FF8A139) &&
        g_sram_sector_ptr[4] == (uint32_t)(-0x143FF1D8)) {
        uint32_t req = g_sram_sector_ptr[5];
        if (req == 52000000u || req == 78000000u || req == 104000000u ||
            req == 0x07704C00u || req == 0x0843E2ABu) {
            clk_hz = req;
            custom_clk = ((uint8_t)g_sram_sector_ptr[6] < 5u);
        }
    }

    boot_SetSysClock(clk_hz);

    if (custom_clk && g_sram_sector_ptr != NULL) {
        g_flash_clk_mode = (uint8_t)g_sram_sector_ptr[6];
    } else {
        uint32_t strap = REG32(SC_PSRAM_UNCACHED_BASE) & 0x1Fu;
        switch (strap) {
            case 13u: g_flash_clk_mode = 1u; break;
            case  9u: g_flash_clk_mode = 2u; break;
            case  6u: g_flash_clk_mode = 3u; break;
            case 10u: g_flash_clk_mode = 4u; break;
            default:
                hal_HstSendEvent(REG32(SC_PSRAM_UNCACHED_BASE) | 0x66660000u);
                g_flash_clk_mode = 1u;
                break;
        }
    }

    boot_SetSysClock(78000000u);

    /* Copy PSRAM part1 (0x88011490..0x88013280 -> 0x82000900) and probe flash/PSRAM */
    REG32(REG_I2C_CAM_BASE + 0x14u) = 0x210u;
    hal_HstSendEvent(0x08u);
    boot_ProbeFlashAndPsram(&g_flash_clk_mode);
}

void boot_SramPsramLoader(uint32_t boot_param)
{
    uint32_t reset_cause = REG32(SYS_CTRL_RESET_CAUSE);

    /* Record RF/calib marker if warm reset */
    if ((reset_cause & 1u) != 0u) {
        /* Copy 0xA1980000..0xA1980098 into PSRAM calib shadow */
    }

    /*
     * Hardware boot loader copies:
     *   1. 0x88004C00..0x88004FE0 -> SRAM 0x81C00280 (Exception vectors / IRQ)
     *   2. 0x880051E0..0x8800AAC0 -> SRAM 0x81C03330 (Critical SRAM drivers)
     *   3. 0x88013280..0x880352F0 -> PSRAM 0x820026F0 (Core HAL, SXR, GSM stack)
     *   4. Zero-init PSRAM .bss:     0x8236D950..0x8249FEA0
     */
    hal_HstSendEvent(0x57u);
    boot_SystemHalInit(SC6533G_CHIP_ID_RDA8809);
    REG32(REG_DEBUG_PORT_BASE + 0x44u) = 0x2F01u;

    if (boot_param == BOOT_PARAM_CALIB) {
        /* Calibration mode: continue into calibration task */
        boot_MainEntry();
        return;
    }

    boot_MainEntry();
}

void boot_MainEntry(void)
{
    uint32_t lz3_off = 0, lz3_len = 0;

    /* Step 1: Decompress LZMA payload lz3 (0x88133C60 -> PSRAM 0x822E2520) */
    boot_OverlayLookupLz3(&lz3_off, &lz3_len);

    /* Step 2: Initialize SXR heaps (PSRAM 0x8249FEC0 len 0x360140, SRAM 0x81C0D8B0 len 0x18CC) */
    static uint8_t s_psram_heap_sim[64 * 1024];
    static uint8_t s_sram_heap_sim[4 * 1024];
    sxr_HeapInit(s_psram_heap_sim, sizeof(s_psram_heap_sim), 0u);
    sxr_HeapInit(s_sram_heap_sim, sizeof(s_sram_heap_sim), 1u);

    /* Step 3: Decompress lz1 (0x88190940 -> 0x82024760) and lz2 (0x88201680 -> 0x820ECDE0) */
    boot_CutdownFlashInitAll();

    /* Step 4: Start RTOS scheduler */
    sxr_StartScheduler();
}

void boot_ResetEntry(uint32_t boot_param)
{
    bool has_boot_sector = false;

    if ((g_sram_boot_flags & 0x40u) != 0u && g_sram_sector_ptr != NULL) {
        has_boot_sector = true;
    }

    if (has_boot_sector && g_sram_sector_ptr[1] == (uint32_t)(-0x4FF8A139)) {
        hal_HstSendEvent(0x55u);
        REG32(EBC_CS0_TIMING) = g_sram_sector_ptr[2] & 0xFFFFF1FFu;
        REG32(EBC_CS0_MODE)   = g_sram_sector_ptr[3] & 0xFFCFFFFFu;
    }

    if (has_boot_sector && g_sram_sector_ptr != NULL) {
        uint32_t cmd = g_sram_sector_ptr[0];
        g_sram_sector_ptr[0] = 0u;
        if (cmd == BOOT_MAGIC_HOST_MON) {
            boot_EnterHostUsbMonitor();
        } else if (cmd == BOOT_MAGIC_FAST_BOOT) {
            boot_param = BOOT_PARAM_FLASH_BOOT;
        }
    }

    REG32(DBG_HST_P2H_STATUS) = 0u;
    if (boot_param != BOOT_PARAM_FLASH_BOOT) {
        boot_CheckDownloadKeyTriggers();
    }

    boot_EarlyInit(has_boot_sector);
    boot_SramPsramLoader(boot_param);
}
