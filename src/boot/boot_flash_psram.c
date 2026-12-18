/*
 * boot_flash_psram.c - SC6533G SPI NOR Flash Probe, EBC PSRAM Setup & Early HAL Init
 *
 * Reconstructed from:
 *   - 0x81C03240 (SRAM PLL/EBC clock switch)
 *   - 0x820024B4 (PSRAM part1 SPI NOR JEDEC ID probe & EBC CS timing)
 *   - 0x82007924 (PSRAM part2 system clock, DMA, IRQ & calibration init)
 */

#include "boot_loader.h"
#include "hal_drivers.h"
#include "sc6533g_regs.h"
#include <stddef.h>

static hal_flash_info_t g_detected_flash = {
    .maker_id    = 0xC2u, /* Default Macronix MX25U3235F / 32 Mbit */
    .mem_type    = 0x25u,
    .capacity_id = 0x36u,
    .total_size  = SC_FLASH_SIZE,
    .sector_size = 4096u
};

/* Reconstructed from FUN_81c03240 (SRAM_INT) */
void boot_SramClockSwitch(uint32_t pll_ctrl, uint32_t pll_mask)
{
    REG32(SYS_CTRL_REG_DBG) = SYS_CTRL_PROTECT_UNLOCK;
    if ((REG32(SYS_CTRL_PLL_STATUS) & pll_mask) == 0u) {
        REG32(SYS_CTRL_PLL_CTRL) = 0u;
        REG32(SYS_CTRL_PLL_CTRL) = pll_ctrl;
#ifdef TARGET_SC6533G_MIPS
        while ((REG32(SYS_CTRL_PLL_STATUS) & pll_mask) == 0u) {
        }
#endif
        REG32(SYS_CTRL_PLL_CTRL) |= 0x10u;
    }
    REG32(SYS_CTRL_SEL_CLOCK) = 0x12u;
    REG32(SYS_CTRL_REG_DBG)   = SYS_CTRL_PROTECT_LOCK;
}

/* Reconstructed from FUN_820024b4 (PSRAM part1 @ 0x820024B4) */
void boot_ProbeFlashAndPsram(const void *flash_cfg)
{
    if (flash_cfg == NULL) {
        hal_DbgAssert("boot_ProbeFlashAndPsram: null config");
        return;
    }

    uint32_t wakeup = REG32(SYS_CTRL_WAKEUP);
    (void)wakeup;

    /* Query SPI NOR JEDEC ID (0x9F) via EBC/SPI flash controller */
    hal_flash_info_t info;
    if (hal_FlashGetInfo(&info) == SC_OK) {
        g_detected_flash = info;
    }

    hal_HstSendEvent(0xF1A50000u | g_detected_flash.maker_id);
    hal_HstSendEvent(g_detected_flash.mem_type);
    hal_HstSendEvent(g_detected_flash.capacity_id);

    /* Configure flash timing based on JEDEC manufacturer ID */
    switch (g_detected_flash.maker_id) {
        case 0xC2u: /* Macronix */
        case 0x8Cu: /* ESMT */
        case 0x1Cu: /* EON */
        case 0xEFu: /* Winbond */
        case 0xC8u: /* GigaDevice */
            g_detected_flash.total_size  = SC_FLASH_SIZE;
            g_detected_flash.sector_size = 4096u;
            break;
        default:
            g_detected_flash.total_size  = SC_FLASH_SIZE;
            g_detected_flash.sector_size = 4096u;
            break;
    }
}

/* Reconstructed from FUN_82007924 (PSRAM part2 @ 0x82007924) */
void boot_SystemHalInit(uint32_t chip_info)
{
    (void)chip_info;

    REG32(SYS_CTRL_REG_DBG)        = SYS_CTRL_PROTECT_UNLOCK;
    REG32(SYS_CTRL_CLK_SYS_ENABLE) = 0xFFFFFFFFu;
    REG32(SYS_CTRL_CLK_PER_ENABLE) = 0xFFFFFFFFu;
    REG32(SYS_CTRL_REG_DBG + 0x38u) = 0u;
    REG32(SYS_CTRL_REG_DBG + 0x40u) = 0x2000u;
    REG32(SYS_CTRL_REG_DBG + 0x28u) = 0x60u;
    REG32(SYS_CTRL_REG_DBG + 0x20u) = 0x60u;
    REG32(SYS_CTRL_REG_DBG)        = SYS_CTRL_PROTECT_LOCK;

    /* Enable PMU active rails via ISPI */
    hal_IspiPmuWrite(0u, 0x18u, 0x0000u);
}
