/*
 * hal_gpio_keypad_ispi.c - GPIO, Keypad Matrix & ISPI/PMU SPI3 Drivers
 *
 * Reconstructed from Flash (hal_gpio_lps_cfg.c, hal_keypad.c, hal_ispi_pmu_spi.c)
 * and SRAM (0x81C03BEC).
 */

#include "hal_drivers.h"
#include "sc6533g_regs.h"
#include <stddef.h>

static const char k_keypad_lut[] =
    "[S]>3XXX*0#<6XXX789VXXXX456MXXXX123^XXXXXXXXXXXXXXXXXXXXXXXXXXXX";

static uint16_t g_pmu_shadow_regs[64];

void hal_GpioSetDirectionOutput(uint32_t pin)
{
    if (pin < 32u) {
        REG32(GPIO_OEN_SET_OUT) = (1u << pin);
    }
}

void hal_GpioSetDirectionInput(uint32_t pin)
{
    if (pin < 32u) {
        REG32(GPIO_OEN_SET_IN) = (1u << pin);
    }
}

void hal_GpioSetPin(uint32_t pin, bool high)
{
    if (pin < 32u) {
        if (high) {
            REG32(GPIO_SET) = (1u << pin);
        } else {
            REG32(GPIO_CLR) = (1u << pin);
        }
    }
}

bool hal_GpioGetPin(uint32_t pin)
{
    if (pin >= 32u) {
        return false;
    }
    return (REG32(GPIO_VAL) & (1u << pin)) != 0u;
}

/* Reconstructed from FUN_88000a64 (boot_reset.c) */
uint8_t hal_KeypadMapCharToCode(char key_char)
{
    for (uint8_t i = 0u; i < 64u; i++) {
        if (k_keypad_lut[i] == key_char) {
            return i;
        }
    }
    return 0xFFu;
}

uint32_t hal_KeypadReadMatrix(uint32_t *low_bits, uint32_t *high_bits)
{
    uint32_t lo = REG32(KP_DATA_L);
    uint32_t hi = REG32(KP_DATA_H);
    if (low_bits != NULL) {
        *low_bits = lo;
    }
    if (high_bits != NULL) {
        *high_bits = hi;
    }
    return REG32(KP_STATUS);
}

/* Reconstructed from boot_PmuIspiRead (0x8800085C) & ISPI controller (0xA1A13000) */
uint16_t hal_IspiPmuRead(uint8_t cs, uint16_t reg_addr)
{
    uint32_t sc = hal_SysEnterCriticalSection();
    uint32_t frame = ((uint32_t)(cs & 0x3u) << 29) |
                     0x02000000u |
                     (((uint32_t)(reg_addr & 0x1FFu)) << 16);

    REG32(ISPI_CTRL)     = 1u;
    REG32(ISPI_RXTX_BUF) = frame;
#ifdef TARGET_SC6533G_MIPS
    while ((REG32(ISPI_STATUS) & 1u) != 0u) {
    }
#endif
    uint16_t val = (uint16_t)(REG32(ISPI_RXTX_BUF) & 0xFFFFu);
    if (val == 0u && reg_addr < ARRAY_SIZE(g_pmu_shadow_regs)) {
        val = g_pmu_shadow_regs[reg_addr];
    }
    hal_SysExitCriticalSection(sc);
    return val;
}

void hal_IspiPmuWrite(uint8_t cs, uint16_t reg_addr, uint16_t value)
{
    uint32_t sc = hal_SysEnterCriticalSection();
    uint32_t frame = ((uint32_t)(cs & 0x3u) << 29) |
                     (((uint32_t)(reg_addr & 0x1FFu)) << 16) |
                     (uint32_t)value;

    REG32(ISPI_CTRL)     = 1u;
    REG32(ISPI_RXTX_BUF) = frame;
    if (reg_addr < ARRAY_SIZE(g_pmu_shadow_regs)) {
        g_pmu_shadow_regs[reg_addr] = value;
    }
    hal_SysExitCriticalSection(sc);
}

/* Reconstructed from FUN_81c03bec (SRAM_INT @ 0x81C03BEC) */
void hal_PmuSetBacklightLevel(uint8_t level)
{
    uint32_t sc = hal_SysEnterCriticalSection();
    if (level == 0u) {
        hal_IspiPmuWrite(0u, 0x17u, (uint16_t)(g_pmu_shadow_regs[0x17] | 1u));
        hal_IspiPmuWrite(0u, 0x2Du, 0xF084u);
    } else {
        hal_IspiPmuWrite(0u, 0x17u, (uint16_t)(g_pmu_shadow_regs[0x17] & ~1u));
        hal_IspiPmuWrite(0u, 0x2Du, 0x90AEu);
    }
    hal_SysExitCriticalSection(sc);
}
