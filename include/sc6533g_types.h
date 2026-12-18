#ifndef SC6533G_TYPES_H
#define SC6533G_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __GNUC__
#define SC_PACKED       __attribute__((packed))
#define SC_ALIGNED(n)   __attribute__((aligned(n)))
#define SC_UNUSED       __attribute__((unused))
#define SC_NORETURN     __attribute__((noreturn))
#else
#define SC_PACKED
#define SC_ALIGNED(n)
#define SC_UNUSED
#define SC_NORETURN
#endif

/* Portable MMIO / physical-address access helpers.
 * On native 32-bit MIPS target builds, define TARGET_SC6533G_MIPS.
 * On host builds, MMIO hooks allow simulation/unit testing without segfaults.
 */
#ifdef TARGET_SC6533G_MIPS
#define REG32(addr) (*(volatile uint32_t *)(uintptr_t)(addr))
#define REG16(addr) (*(volatile uint16_t *)(uintptr_t)(addr))
#define REG8(addr)  (*(volatile uint8_t  *)(uintptr_t)(addr))
#else
uint32_t sc_host_mmio_read32(uint32_t addr);
void     sc_host_mmio_write32(uint32_t addr, uint32_t val);
#define REG32(addr) (*(volatile uint32_t *)sc_host_reg_slot((uint32_t)(addr)))
volatile uint32_t *sc_host_reg_slot(uint32_t addr);
#endif

typedef int32_t  sc_status_t;
typedef void   (*sc_irq_handler_t)(void);
typedef void   (*sc_task_entry_t)(void *param);
typedef void   (*sc_timer_cb_t)(void *arg);

#define SC_OK           0
#define SC_ERR_PARAM   (-1)
#define SC_ERR_NOMEM   (-2)
#define SC_ERR_TIMEOUT (-3)
#define SC_ERR_IO      (-4)
#define SC_ERR_CRC     (-5)
#define SC_ERR_NOTFOUND (-6)

#ifndef ARRAY_SIZE
#define ARRAY_SIZE(a) (sizeof(a) / sizeof((a)[0]))
#endif

#endif /* SC6533G_TYPES_H */
