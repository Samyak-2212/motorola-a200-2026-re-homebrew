#ifndef SC6533G_REGS_H
#define SC6533G_REGS_H

#include "sc6533g_types.h"

/* Verified SC6533G / RDA8809 Coolsand MIPS APB MMIO Base Addresses (KSEG1 Uncached) */
#define REG_SYS_CTRL_BASE     0xA1A00000u  /* +0x00 REG_DBG, +0x18 Clk_Sys_Enable, +0x24 Clk_Per_Enable */
#define REG_SYS_IRQ_BASE      0xA1A01000u  /* +0x14 SC critical section register */
#define REG_TIMER_BASE        0xA1A02000u  /* +0x14 OSTimer_CurVal */
#define REG_GPIO_BASE         0xA1A03000u  /* +0x00 OEN, +0x04 OEN_SET_OUT, +0x10 SET, +0x14 CLR */
#define REG_KEYPAD_BASE       0xA1A05000u  /* +0x00 KP_DATA_L, +0x04 KP_DATA_H, +0x08 KP_STATUS, +0x0C KP_CTRL */
#define REG_DEBUG_PORT_BASE   0xA1A0D000u
#define REG_SYS_IFC_BASE      0xA1A0F000u
#define REG_ISPI_SPI3_BASE    0xA1A13000u  /* +0x00 ctrl, +0x04 status, +0x08 rxtx_buffer, +0x0C cfg */
#define REG_DEBUG_UART_BASE   0xA1A15000u
#define REG_LPS_BASE          0xA1A18000u
#define REG_GOUDA_BASE        0xA1A21000u  /* +0x04 status, +0x7C lcd_ctrl, +0x80 timing, +0x8C single_access, +0x90 spilcd_config, +0x94 spilcd_rd */
#define REG_CFG_REGS_BASE     0xA1A24000u  /* +0x00 CHIP_ID (0x08090007), +0x08 GPIO_Mode, +0x0C Alt_mux_select */
#define REG_I2C_CAM_BASE      0xA1A25000u
#define REG_DEBUG_HOST_BASE   0xA1A3F000u  /* +0x10 H2P_STATUS */
#define REG_USBC_BASE         0xA1A80000u

/* Memory regions */
#define FLASH_CODE_BASE       0x88000000u  /* 0x88000000..0x8809FFFF unencrypted MIPS32/MIPS16e + RODATA */
#define SRAM_INT_BASE         0x81C00000u  /* 64 KB internal SRAM (KSEG1 0xA1C00000) */
#define BOOTROM_BASE          0x81E00000u  /* 20 KB BootROM (KSEG1 0xA1E00000) */
#define PSRAM_BASE            0x82000000u  /* Relocated runtime SRAM/PSRAM target */

typedef struct {
    uint32_t cmdType;
    uint32_t pc;
    uint32_t sp;
    uint32_t param;
    uint32_t returnedValue;
} BOOT_HST_MONITOR_X_CTX_T;

#endif /* SC6533G_REGS_H */
