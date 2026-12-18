/*
 * hal_sys_irq_tim.c - SC6533G System IRQ, Critical Section, OSTimer & DebugHost
 *
 * Reconstructed from Flash (hal_sys_irq_tim.c) and SRAM (0x81C00280, 0x81C03130, 0x81C031A4).
 */

#include "hal_drivers.h"
#include "sc6533g_regs.h"
#include <stdarg.h>
#include <stdio.h>

#ifndef TARGET_SC6533G_MIPS
/* Host simulation MMIO backing table for clean non-MIPS builds & unit tests */
#define HOST_MMIO_SLOTS 256
typedef struct {
    uint32_t addr;
    uint32_t val;
} host_mmio_slot_t;

static host_mmio_slot_t g_host_mmio[HOST_MMIO_SLOTS];
static uint32_t         g_host_ticks = 0u;

volatile uint32_t *sc_host_reg_slot(uint32_t addr)
{
    for (size_t i = 0; i < HOST_MMIO_SLOTS; i++) {
        if (g_host_mmio[i].addr == addr) {
            return &g_host_mmio[i].val;
        }
        if (g_host_mmio[i].addr == 0u) {
            g_host_mmio[i].addr = addr;
            if (addr == CFG_CHIP_ID) {
                g_host_mmio[i].val = SC6533G_CHIP_ID_RDA8809;
            } else if (addr == DBG_HST_STATUS) {
                g_host_mmio[i].val = 1u; /* TX ready */
            }
            return &g_host_mmio[i].val;
        }
    }
    return &g_host_mmio[0].val;
}
#endif

static sc_irq_handler_t g_irq_handlers[32];

uint32_t hal_SysEnterCriticalSection(void)
{
    return REG32(SYS_IRQ_SC);
}

void hal_SysExitCriticalSection(uint32_t status)
{
    REG32(SYS_IRQ_SC) = status;
}

/* Reconstructed from FUN_81c031a4 (SRAM_INT @ 0x81C031A4) */
uint32_t hal_TimGetUpTimeTicks(void)
{
#ifdef TARGET_SC6533G_MIPS
    return REG32(TIMER_OSTIMER_CURVAL);
#else
    g_host_ticks += 10u;
    REG32(TIMER_OSTIMER_CURVAL) = g_host_ticks;
    return g_host_ticks;
#endif
}

void hal_TimDelayTicks(uint32_t ticks)
{
    uint32_t start = hal_TimGetUpTimeTicks();
    while ((uint32_t)(hal_TimGetUpTimeTicks() - start) < ticks) {
#ifndef TARGET_SC6533G_MIPS
        break;
#endif
    }
}

void hal_IrqRegisterHandler(uint8_t irq_line, sc_irq_handler_t handler)
{
    if (irq_line < ARRAY_SIZE(g_irq_handlers)) {
        g_irq_handlers[irq_line] = handler;
    }
}

void hal_IrqDispatch(uint32_t cause)
{
    uint32_t status = REG32(SYS_IRQ_STATUS) & cause;
    for (uint8_t i = 0; i < 32u; i++) {
        if ((status & (1u << i)) != 0u && g_irq_handlers[i] != NULL) {
            g_irq_handlers[i]();
        }
    }
}

/* Reconstructed from FUN_81c03130 (SRAM_INT @ 0x81C03130) */
int hal_HstSendEvent(uint32_t event_code)
{
    uint32_t sc = hal_SysEnterCriticalSection();
    uint32_t t0 = hal_TimGetUpTimeTicks();
    int timed_out = 0;

    for (;;) {
        if ((REG32(DBG_HST_STATUS) & 1u) != 0u) {
            if (timed_out == 0) {
                REG32(DBG_HST_STATUS) = event_code;
            }
            break;
        }
        if (timed_out != 0) {
            break;
        }
        if ((uint32_t)(hal_TimGetUpTimeTicks() - t0) > 4u) {
            timed_out = 1;
        }
    }

    hal_SysExitCriticalSection(sc);
    return timed_out;
}

void hal_DbgAssert(const char *fmt, ...)
{
    char buf[256];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof(buf), fmt ? fmt : "ASSERT", ap);
    va_end(ap);

#ifndef TARGET_SC6533G_MIPS
    fprintf(stderr, "[SC6533G ASSERT] %s\n", buf);
#else
    hal_HstSendEvent(0xDEAD0001u);
    for (;;) {
    }
#endif
}
