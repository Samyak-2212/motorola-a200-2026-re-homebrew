/*
 * mmi_tools_games.c - FileManager, GameFramework, EngineerMode, FactoryMode & SalesTrack
 *
 * Reconstructed from PSRAM lz2 + Flash:
 *   FileManagerSrc.c, GameFramework.c, EngineerModeSrc.c,
 *   FactoryModeSrc.c, SalesTrack.c, MiscFunctions.c.
 */

#include "mmi_apps.h"
#include "fs_nvram.h"

void mmi_FileManagerOpen(const char *root_path)
{
    fs_find_data_t fdata;
    const char *dir = (root_path != NULL) ? root_path : "D:/";
    int32_t h = FS_FindFirstFile(dir, &fdata);
    if (h > 0) {
        FS_FindClose(h);
    }
}

void mmi_GameFrameworkStart(uint8_t game_id)
{
    (void)game_id;
}

void mmi_EngineerModeEnter(void)
{
    /* *#3646633# / EngineerModeSrc.c diagnostics entry */
}

void mmi_FactoryModeEnter(void)
{
    /* FactoryModeSrc.c hardware test entry */
}

void mmi_SalesTrackNotify(void)
{
    /* SalesTrack.c activation tracker hook */
}
