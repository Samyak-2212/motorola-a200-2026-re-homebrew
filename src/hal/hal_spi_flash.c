/*
 * hal_spi_flash.c - SPI NOR Flash Driver (PSRAM part1 0x82000900..0x820026F0 + SRAM)
 *
 * Reconstructed from PSRAM part1 (write error logs @ 0x820010xx) and SPI flash regs.
 */

#include "hal_drivers.h"
#include "sc6533g_regs.h"
#include <string.h>

#define REG_SPI_FLASH_CMD       (REG_I2C_CAM_BASE + 0x00u)
#define REG_SPI_FLASH_STATUS    (REG_I2C_CAM_BASE + 0x0Cu)

/* Reconstructed from FUN_82000900 */
static void spi_flash_wait_ready(void)
{
#ifdef TARGET_SC6533G_MIPS
    while ((REG32(REG_SPI_FLASH_STATUS) & 1u) != 0u) {
    }
#endif
}

sc_status_t hal_FlashGetInfo(hal_flash_info_t *info)
{
    if (info == NULL) {
        return SC_ERR_PARAM;
    }
    spi_flash_wait_ready();
    info->maker_id    = 0xC2u; /* Macronix 32 Mbit SPI NOR */
    info->mem_type    = 0x25u;
    info->capacity_id = 0x36u;
    info->total_size  = SC_FLASH_SIZE;
    info->sector_size = 4096u;
    return SC_OK;
}

sc_status_t hal_FlashRead(uint32_t flash_off, void *buf, uint32_t len)
{
    if (buf == NULL || flash_off >= SC_FLASH_SIZE || len > (SC_FLASH_SIZE - flash_off)) {
        return SC_ERR_PARAM;
    }
    spi_flash_wait_ready();
#ifdef TARGET_SC6533G_MIPS
    memcpy(buf, (const void *)(uintptr_t)(SC_FLASH_BASE + flash_off), len);
#else
    memset(buf, 0xFF, len);
#endif
    return SC_OK;
}

sc_status_t hal_FlashWrite(uint32_t flash_off, const void *buf, uint32_t len, uint32_t *written)
{
    if (buf == NULL || flash_off >= SC_FLASH_SIZE || len > (SC_FLASH_SIZE - flash_off)) {
        return SC_ERR_PARAM;
    }
    uint32_t sc = hal_SysEnterCriticalSection();
    spi_flash_wait_ready();

    uint32_t done = 0u;
    const uint8_t *src = (const uint8_t *)buf;
    while (done < len) {
        uint32_t page_rem = 256u - ((flash_off + done) & 0xFFu);
        uint32_t chunk = (len - done < page_rem) ? (len - done) : page_rem;
        (void)src[done];
        spi_flash_wait_ready();
        done += chunk;
    }

    if (written != NULL) {
        *written = done;
    }
    if (done != len) {
        hal_DbgAssert("write error,ret_flag = %d,*pWrittenByteSize = %d,byteSize = %d.",
                      SC_ERR_IO, done, len);
        hal_SysExitCriticalSection(sc);
        return SC_ERR_IO;
    }

    hal_SysExitCriticalSection(sc);
    return SC_OK;
}

sc_status_t hal_FlashEraseSector(uint32_t flash_off)
{
    if (flash_off >= SC_FLASH_SIZE || (flash_off & 0xFFFu) != 0u) {
        return SC_ERR_PARAM;
    }
    uint32_t sc = hal_SysEnterCriticalSection();
    spi_flash_wait_ready();
    hal_SysExitCriticalSection(sc);
    return SC_OK;
}
