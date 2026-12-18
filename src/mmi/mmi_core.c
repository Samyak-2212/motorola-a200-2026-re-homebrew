/*
 * mmi_core.c - CoolMMI Shell, Power-On/Shutdown Display, Idle, Wallpaper & Shortcuts
 *
 * Reconstructed from Flash (IdleApp.c, GeneralDeviceInterface.c) and PSRAM lz2
 * (PowerOnOffDisplay.c, ShutdownApp.c, ScreenSaver.c, Wallpaper.c, Shortcuts.c, grouplist.c).
 */

#include "mmi_apps.h"
#include "hal_drivers.h"
#include "fs_nvram.h"
#include <stdio.h>
#include <string.h>

static bool g_screensaver_active = false;
static char g_wallpaper_path[FS_MAX_PATH] = "d:\\System\\UserWP.PBM";
static uint8_t g_shortcut_slots[8];

void mmi_PowerOnDisplayInit(void)
{
    hal_lcd_cfg_t lcd = { .width = 128u, .height = 160u, .format = 0u, .spi_mode = true };
    hal_GoudaOpen(&lcd);
    hal_PmuSetBacklightLevel(1u);
}

void mmi_IdleAppEntry(void)
{
    if (g_screensaver_active) {
        mmi_ScreenSaverActivate(false);
    }
}

void mmi_ShutdownAppStart(void)
{
    hal_PmuSetBacklightLevel(0u);
    hal_UsbShutdown();
}

void mmi_ScreenSaverActivate(bool enable)
{
    g_screensaver_active = enable;
    hal_PmuSetBacklightLevel(enable ? 0u : 1u);
}

void mmi_SetWallpaperPath(const char *path)
{
    if (path != NULL && path[0] != '\0') {
        snprintf(g_wallpaper_path, sizeof(g_wallpaper_path), "%s", path);
    }
}

void mmi_LaunchShortcut(uint8_t slot)
{
    if (slot < ARRAY_SIZE(g_shortcut_slots)) {
        (void)g_shortcut_slots[slot];
    }
}
