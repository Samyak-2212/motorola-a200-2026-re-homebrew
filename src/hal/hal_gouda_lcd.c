/*
 * hal_gouda_lcd.c - GOUDA LCD / SPI-LCD Controller Driver
 *
 * Reconstructed from Flash (hal_gouda_lcd.c, 0xA1A21000..0xA1A21094).
 */

#include "hal_drivers.h"
#include "sc6533g_regs.h"
#include <stddef.h>

static hal_lcd_cfg_t g_lcd_cfg;
static bool          g_lcd_open = false;

static void gouda_wait_idle(void)
{
#ifdef TARGET_SC6533G_MIPS
    while ((REG32(GOUDA_STATUS) & 1u) != 0u) {
    }
#endif
}

sc_status_t hal_GoudaOpen(const hal_lcd_cfg_t *cfg)
{
    if (cfg == NULL || cfg->width == 0u || cfg->height == 0u) {
        return SC_ERR_PARAM;
    }
    g_lcd_cfg = *cfg;

    REG32(GOUDA_LCD_CTRL)   = cfg->spi_mode ? 0x00010001u : 0x00000001u;
    REG32(GOUDA_LCD_TIMING) = 0x00020202u;
    if (cfg->spi_mode) {
        REG32(GOUDA_SPILCD_CFG) = 0x00000081u;
    }
    g_lcd_open = true;
    return SC_OK;
}

void hal_GoudaWriteCmd(uint16_t cmd)
{
    gouda_wait_idle();
    REG32(GOUDA_COMMAND)  = 0x00u;
    REG32(GOUDA_LCD_DATA) = (uint32_t)cmd;
}

void hal_GoudaWriteData(uint16_t data)
{
    gouda_wait_idle();
    REG32(GOUDA_LCD_DATA) = 0x01000000u | (uint32_t)data;
}

sc_status_t hal_GoudaBlitRect(const uint16_t *fb, uint16_t x, uint16_t y, uint16_t w, uint16_t h)
{
    if (!g_lcd_open || fb == NULL || w == 0u || h == 0u) {
        return SC_ERR_PARAM;
    }
    if ((uint32_t)x + w > g_lcd_cfg.width || (uint32_t)y + h > g_lcd_cfg.height) {
        return SC_ERR_PARAM;
    }

    /* Set column & page address window (standard ST7735 / ILI9341 MIPI DCS) */
    hal_GoudaWriteCmd(0x2Au);
    hal_GoudaWriteData((uint16_t)(x >> 8));
    hal_GoudaWriteData((uint16_t)(x & 0xFFu));
    hal_GoudaWriteData((uint16_t)((x + w - 1u) >> 8));
    hal_GoudaWriteData((uint16_t)((x + w - 1u) & 0xFFu));

    hal_GoudaWriteCmd(0x2Bu);
    hal_GoudaWriteData((uint16_t)(y >> 8));
    hal_GoudaWriteData((uint16_t)(y & 0xFFu));
    hal_GoudaWriteData((uint16_t)((y + h - 1u) >> 8));
    hal_GoudaWriteData((uint16_t)((y + h - 1u) & 0xFFu));

    hal_GoudaWriteCmd(0x2Cu);
    uint32_t pixels = (uint32_t)w * (uint32_t)h;
    for (uint32_t i = 0u; i < pixels; i++) {
        hal_GoudaWriteData(fb[i]);
    }
    return SC_OK;
}
