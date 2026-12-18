#ifndef HAL_DRIVERS_H
#define HAL_DRIVERS_H

#include "sc6533g_types.h"

/* System IRQ & Timer */
uint32_t hal_SysEnterCriticalSection(void);
void     hal_SysExitCriticalSection(uint32_t status);
uint32_t hal_TimGetUpTimeTicks(void);
void     hal_TimDelayTicks(uint32_t ticks);
void     hal_IrqDispatch(uint32_t cause);
int      hal_HstSendEvent(uint32_t event_code);
void     hal_DbgAssert(const char *fmt, ...);

/* GPIO, Pinmux & Keypad */
void     hal_GpioSetDirectionOutput(uint32_t pin);
void     hal_GpioSetDirectionInput(uint32_t pin);
void     hal_GpioSetPin(uint32_t pin, bool high);
bool     hal_GpioGetPin(uint32_t pin);
uint8_t  hal_KeypadMapCharToCode(char key_char);
uint32_t hal_KeypadReadMatrix(uint32_t *low_bits, uint32_t *high_bits);

/* ISPI / PMU SPI */
uint16_t hal_IspiPmuRead(uint8_t cs, uint16_t reg_addr);
void     hal_IspiPmuWrite(uint8_t cs, uint16_t reg_addr, uint16_t value);
void     hal_PmuSetBacklightLevel(uint8_t level);

/* GOUDA LCD Controller */
typedef struct {
    uint16_t width;
    uint16_t height;
    uint16_t format;
    bool     spi_mode;
} hal_lcd_cfg_t;

sc_status_t hal_GoudaOpen(const hal_lcd_cfg_t *cfg);
void        hal_GoudaWriteCmd(uint16_t cmd);
void        hal_GoudaWriteData(uint16_t data);
sc_status_t hal_GoudaBlitRect(const uint16_t *fb, uint16_t x, uint16_t y, uint16_t w, uint16_t h);

/* SPI NOR Flash Driver (PSRAM/SRAM resident) */
typedef struct {
    uint8_t  maker_id;     /* 0xC2 Macronix, 0x8C ESMT, 0x1C EON */
    uint8_t  mem_type;
    uint8_t  capacity_id;
    uint32_t total_size;
    uint32_t sector_size;
} hal_flash_info_t;

sc_status_t hal_FlashGetInfo(hal_flash_info_t *info);
sc_status_t hal_FlashRead(uint32_t flash_off, void *buf, uint32_t len);
sc_status_t hal_FlashWrite(uint32_t flash_off, const void *buf, uint32_t len, uint32_t *written);
sc_status_t hal_FlashEraseSector(uint32_t flash_off);

/* AIF Audio, BB-IFC & RFSPI */
typedef struct {
    uint32_t sample_rate;
    uint8_t  channels;
    bool     voice_mode;
    bool     serial_mode;
} hal_aif_cfg_t;

sc_status_t hal_AifOpen(const hal_aif_cfg_t *cfg);
sc_status_t hal_AifPlayStream(const int16_t *pcm, uint32_t bytes);
sc_status_t hal_AifRecordStream(int16_t *pcm, uint32_t bytes);
sc_status_t hal_AifClose(void);
sc_status_t hal_RfSpiSendCmd(const uint8_t *cmd, uint32_t len);

/* USB Device & BootROM HOST_USB */
typedef enum {
    USB_MODE_NONE = 0,
    USB_MODE_MASS_STORAGE = 1, /* 0x1E04:0920 */
    USB_MODE_COM_PORT     = 2, /* 0x1782:3D00 */
    USB_MODE_HOST_BOOT    = 3  /* 0x1E04:0900 */
} hal_usb_mode_t;

sc_status_t hal_UsbInit(hal_usb_mode_t mode);
void        hal_UsbShutdown(void);
void        hal_UsbIrqHandler(void);

#endif /* HAL_DRIVERS_H */
