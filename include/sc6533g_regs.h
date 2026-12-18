#ifndef SC6533G_REGS_H
#define SC6533G_REGS_H

#include "sc6533g_types.h"

/* ============================================================================
 * SC6533G / RDA8809 (Coolsand MIPS32 + MIPS16e) Memory Map
 * ============================================================================ */
#define SC_SRAM_INT_BASE        0x81C00000u  /* 64 KB internal SRAM (KSEG0) */
#define SC_SRAM_INT_SIZE        0x00010000u
#define SC_BOOTROM_BASE         0x81E00000u  /* 20 KB BootROM (KSEG0) */
#define SC_BOOTROM_SIZE         0x00005000u
#define SC_PSRAM_BASE           0x82000000u  /* 8 MB PSRAM runtime (KSEG0) */
#define SC_PSRAM_SIZE           0x00800000u
#define SC_PSRAM_UNCACHED_BASE  0xA2000000u  /* PSRAM KSEG1 uncached alias */
#define SC_FLASH_BASE           0x88000000u  /* 4 MB SPI NOR flash (KSEG0) */
#define SC_FLASH_SIZE           0x00400000u
#define SC_FLASH_UNCACHED_BASE  0xA8000000u  /* SPI NOR flash KSEG1 alias */

/* Verified Flash Partition Layout (moto_a200_2026_flash_4mb.bin) */
#define SC_FLASH_BOOT_XIP_END   0x88090000u  /* Uncompressed Boot + HAL + Drivers */
#define SC_FLASH_RODATA_START   0x88090000u  /* Config tables, LCD/BT/FM patches */
#define SC_FLASH_COMP_START     0x880A0000u  /* LZMA payloads + resources */
#define SC_FLASH_COMP_END       0x88300000u
#define SC_FLASH_NV_START       0x88360000u  /* Factory / NV / User sectors */

/* ============================================================================
 * APB / AHB Peripheral MMIO Bases (KSEG1 Uncached)
 * ============================================================================ */
#define REG_BB_IFC_BASE         0xA1902000u
#define REG_AIF_BASE            0xA1921000u
#define REG_RFSPI_BASE          0xA1980000u  /* RF SPI / calib scratch window */

#define REG_SYS_CTRL_BASE       0xA1A00000u
#define REG_SYS_IRQ_BASE        0xA1A01000u
#define REG_TIMER_BASE          0xA1A02000u
#define REG_GPIO_BASE           0xA1A03000u
#define REG_EBC_BASE            0xA1A04000u  /* External Bus / PSRAM / Flash ctrl */
#define REG_KEYPAD_BASE         0xA1A05000u
#define REG_DEBUG_PORT_BASE     0xA1A0D000u
#define REG_SYS_IFC_BASE        0xA1A0F000u
#define REG_ISPI_SPI3_BASE      0xA1A13000u
#define REG_DEBUG_UART_BASE     0xA1A15000u
#define REG_LPS_BASE            0xA1A18000u
#define REG_GOUDA_BASE          0xA1A21000u
#define REG_CFG_REGS_BASE       0xA1A24000u  /* +0x00 CHIP_ID = 0x08090007 */
#define REG_I2C_CAM_BASE        0xA1A25000u
#define REG_DEBUG_HOST_BASE     0xA1A3F000u
#define REG_USBC_BASE           0xA1A80000u

/* ============================================================================
 * Register Offsets
 * ============================================================================ */
/* SYS_CTRL (0xA1A00000) */
#define SYS_CTRL_REG_DBG        (REG_SYS_CTRL_BASE + 0x00u)
#define SYS_CTRL_SYS_RST_SET    (REG_SYS_CTRL_BASE + 0x04u)
#define SYS_CTRL_CLK_SYS_ENABLE (REG_SYS_CTRL_BASE + 0x18u)
#define SYS_CTRL_CLK_PER_ENABLE (REG_SYS_CTRL_BASE + 0x24u)
#define SYS_CTRL_PLL_CTRL       (REG_SYS_CTRL_BASE + 0x44u)
#define SYS_CTRL_PLL_STATUS     (REG_SYS_CTRL_BASE + 0x48u)
#define SYS_CTRL_SEL_CLOCK      (REG_SYS_CTRL_BASE + 0x4Cu)
#define SYS_CTRL_CFG_CLK_SYS    (REG_SYS_CTRL_BASE + 0x50u)
#define SYS_CTRL_RESET_CAUSE    (REG_SYS_CTRL_BASE + 0xA0u)
#define SYS_CTRL_WAKEUP         (REG_SYS_CTRL_BASE + 0xACu)

#define SYS_CTRL_PROTECT_UNLOCK 0x00A50001u
#define SYS_CTRL_PROTECT_LOCK   0x00A50000u

/* SYS_IRQ (0xA1A01000) */
#define SYS_IRQ_CAUSE           (REG_SYS_IRQ_BASE + 0x00u)
#define SYS_IRQ_STATUS          (REG_SYS_IRQ_BASE + 0x04u)
#define SYS_IRQ_MASK_SET        (REG_SYS_IRQ_BASE + 0x08u)
#define SYS_IRQ_MASK_CLEAR      (REG_SYS_IRQ_BASE + 0x0Cu)
#define SYS_IRQ_SC              (REG_SYS_IRQ_BASE + 0x14u)

/* TIMER (0xA1A02000) */
#define TIMER_OSTIMER_CTRL      (REG_TIMER_BASE + 0x00u)
#define TIMER_OSTIMER_CURVAL    (REG_TIMER_BASE + 0x14u)

/* GPIO (0xA1A03000) */
#define GPIO_OEN_VAL            (REG_GPIO_BASE + 0x00u)
#define GPIO_OEN_SET_OUT        (REG_GPIO_BASE + 0x04u)
#define GPIO_OEN_SET_IN         (REG_GPIO_BASE + 0x08u)
#define GPIO_VAL                (REG_GPIO_BASE + 0x0Cu)
#define GPIO_SET                (REG_GPIO_BASE + 0x10u)
#define GPIO_CLR                (REG_GPIO_BASE + 0x14u)

/* EBC (0xA1A04000) */
#define EBC_CS0_TIMING          (REG_EBC_BASE + 0x40Cu)
#define EBC_CS0_MODE            (REG_EBC_BASE + 0x410u)
#define EBC_CS1_MODE            (REG_EBC_BASE + 0x420u)
#define EBC_CS2_MODE            (REG_EBC_BASE + 0x428u)
#define EBC_CS3_MODE            (REG_EBC_BASE + 0x430u)

/* KEYPAD (0xA1A05000) */
#define KP_DATA_L               (REG_KEYPAD_BASE + 0x00u)
#define KP_DATA_H               (REG_KEYPAD_BASE + 0x04u)
#define KP_STATUS               (REG_KEYPAD_BASE + 0x08u)
#define KP_CTRL                 (REG_KEYPAD_BASE + 0x0Cu)
#define KP_IRQ_MASK             (REG_KEYPAD_BASE + 0x10u)
#define KP_IRQ_CLR              (REG_KEYPAD_BASE + 0x18u)

/* ISPI / SPI3 (0xA1A13000) */
#define ISPI_CTRL               (REG_ISPI_SPI3_BASE + 0x00u)
#define ISPI_STATUS             (REG_ISPI_SPI3_BASE + 0x04u)
#define ISPI_RXTX_BUF           (REG_ISPI_SPI3_BASE + 0x08u)
#define ISPI_CFG                (REG_ISPI_SPI3_BASE + 0x0Cu)

/* GOUDA LCD (0xA1A21000) */
#define GOUDA_COMMAND           (REG_GOUDA_BASE + 0x00u)
#define GOUDA_STATUS            (REG_GOUDA_BASE + 0x04u)
#define GOUDA_LCD_CTRL          (REG_GOUDA_BASE + 0x7Cu)
#define GOUDA_LCD_TIMING        (REG_GOUDA_BASE + 0x80u)
#define GOUDA_LCD_DATA          (REG_GOUDA_BASE + 0x8Cu)
#define GOUDA_SPILCD_CFG        (REG_GOUDA_BASE + 0x90u)
#define GOUDA_SPILCD_RD         (REG_GOUDA_BASE + 0x94u)

/* CFG_REGS (0xA1A24000) */
#define CFG_CHIP_ID             (REG_CFG_REGS_BASE + 0x00u)
#define CFG_GPIO_MODE           (REG_CFG_REGS_BASE + 0x08u)
#define CFG_ALT_MUX_SELECT      (REG_CFG_REGS_BASE + 0x0Cu)
#define SC6533G_CHIP_ID_RDA8809 0x08090007u

/* DEBUG_HOST (0xA1A3F000) */
#define DBG_HST_CTRL            (REG_DEBUG_HOST_BASE + 0x00u)
#define DBG_HST_STATUS          (REG_DEBUG_HOST_BASE + 0x08u)
#define DBG_HST_H2P_STATUS      (REG_DEBUG_HOST_BASE + 0x10u)
#define DBG_HST_P2H_STATUS      (REG_DEBUG_HOST_BASE + 0x14u)

/* Warm-boot / Boot Sector Markers in SRAM_INT */
#define BOOT_MAGIC_SECTOR       0xB0075EC7u
#define BOOT_MAGIC_FREQ         0xEBC00E28u
#define BOOT_MAGIC_HOST_MON     0x4E6A821Cu
#define BOOT_MAGIC_FAST_BOOT    0x4E6A8215u
#define BOOT_MODE_CALIB_FLAG    0xCA1B0000u
#define BOOT_PARAM_CALIB        0xB4EB0007u
#define BOOT_PARAM_FLASH_BOOT   0xCA1BCA1Bu

typedef struct {
    uint32_t cmd_type;
    uint32_t pc;
    uint32_t sp;
    uint32_t param;
    uint32_t returned_value;
} boot_hst_monitor_ctx_t;

#endif /* SC6533G_REGS_H */
