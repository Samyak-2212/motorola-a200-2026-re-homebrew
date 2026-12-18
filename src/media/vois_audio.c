/*
 * vois_audio.c - VOIS Voice/Audio Stream Engine & PCM TFlash Dump
 *
 * Reconstructed from PSRAM lz1 (0x82024760..0x820ECDE0).
 */

#include "media_conn.h"
#include "hal_drivers.h"
#include "fs_nvram.h"
#include <stddef.h>

static bool               g_voice_active = false;
static vois_audio_route_t g_active_route = AUDIO_ROUTE_EARPIECE;

sc_status_t vois_StartVoiceCall(vois_audio_route_t route, uint32_t sample_rate)
{
    hal_aif_cfg_t cfg = {
        .sample_rate = (sample_rate == 0u) ? 8000u : sample_rate,
        .channels    = 1u,
        .voice_mode  = true,
        .serial_mode = false
    };
    sc_status_t rc = hal_AifOpen(&cfg);
    if (rc != SC_OK) {
        return rc;
    }
    g_active_route = route;
    g_voice_active = true;
    return SC_OK;
}

sc_status_t vois_StopVoiceCall(void)
{
    if (!g_voice_active) {
        return SC_OK;
    }
    g_voice_active = false;
    (void)g_active_route;
    return hal_AifClose();
}

sc_status_t vois_DumpPcmDataToTFlashStart(const char *spk_path, const char *mic_path)
{
    const char *spk = (spk_path != NULL) ? spk_path : "/t/spkData.pcm";
    const char *mic = (mic_path != NULL) ? mic_path : "/t/micData.pcm";

    int32_t fd_spk = FS_Open(spk, FS_O_WRONLY | FS_O_CREAT | FS_O_TRUNC, 0u);
    int32_t fd_mic = FS_Open(mic, FS_O_WRONLY | FS_O_CREAT | FS_O_TRUNC, 0u);
    if (fd_spk < 0 || fd_mic < 0) {
        if (fd_spk >= 0) FS_Close(fd_spk);
        if (fd_mic >= 0) FS_Close(fd_mic);
        return SC_ERR_NOMEM;
    }
    FS_Close(fd_spk);
    FS_Close(fd_mic);
    return SC_OK;
}
