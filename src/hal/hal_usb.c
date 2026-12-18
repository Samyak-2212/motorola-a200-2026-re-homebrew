/*
 * hal_usb.c - SC6533G USB Controller (USBC 0xA1A80000) & Mode Profiles
 *
 * Reconstructed from Flash (hal_usb_host.c) and verified device modes:
 *   - USB_MODE_HOST_BOOT    : 0x1E04:0900 (BootROM HOST_USB EP 0x01/0x81)
 *   - USB_MODE_MASS_STORAGE : 0x1E04:0920 (LUN0 32KB UDISK + LUN1 microSD)
 *   - USB_MODE_COM_PORT     : 0x1782:3D00 (MI_00 SPRD AT, MI_01 SPRD DIAG)
 */

#include "hal_drivers.h"
#include "sc6533g_regs.h"

#define USBC_GAHBCFG    (REG_USBC_BASE + 0x008u)
#define USBC_GUSBCFG    (REG_USBC_BASE + 0x00Cu)
#define USBC_GRSTCTL    (REG_USBC_BASE + 0x010u)
#define USBC_GINTSTS    (REG_USBC_BASE + 0x014u)
#define USBC_GINTMSK    (REG_USBC_BASE + 0x018u)
#define USBC_DCTL       (REG_USBC_BASE + 0x804u)

static hal_usb_mode_t g_usb_mode = USB_MODE_NONE;

sc_status_t hal_UsbInit(hal_usb_mode_t mode)
{
    if (mode == USB_MODE_NONE) {
        hal_UsbShutdown();
        return SC_OK;
    }

    REG32(USBC_GRSTCTL) = 1u;
    REG32(USBC_GUSBCFG) = 0x00001400u;
    REG32(USBC_GAHBCFG) = 0x00000021u;
    REG32(USBC_GINTMSK) = 0x000C3800u;
    REG32(USBC_DCTL)    = 0x00000000u; /* Clear soft disconnect */

    g_usb_mode = mode;
    hal_HstSendEvent(0x05B00000u | (uint32_t)mode);
    return SC_OK;
}

void hal_UsbShutdown(void)
{
    REG32(USBC_DCTL)    = 0x00000002u; /* Soft disconnect */
    REG32(USBC_GINTMSK) = 0u;
    g_usb_mode = USB_MODE_NONE;
    (void)g_usb_mode;
}

void hal_UsbIrqHandler(void)
{
    uint32_t sts = REG32(USBC_GINTSTS);
    REG32(USBC_GINTSTS) = sts;
}
