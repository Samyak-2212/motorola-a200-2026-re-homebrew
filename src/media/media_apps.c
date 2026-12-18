/*
 * media_apps.c - AudioPlayer, SoundRecorder, Camera, Video & ImageViewer
 *
 * Reconstructed from PSRAM lz2:
 *   src/AudioPlayerSrc.c (0x8219B5F4), src/SoundRecorderSrc.c (0x82148F08),
 *   src/CameraApp.c (0x8213DE18), src/ImageViewer.c (0x82141438),
 *   src/VdoPlyApp.c (0x821A61DC), src/VdoRecApp.c (0x8214A328).
 */

#include "media_conn.h"
#include "fs_nvram.h"
#include "hal_drivers.h"
#include <string.h>

static bool           g_audply_playing = false;
static bool           g_sndrec_active  = false;
static media_format_t g_sndrec_fmt     = MEDIA_FMT_UNKNOWN;

sc_status_t audply_PlayFile(const char *path)
{
    if (path == NULL || path[0] == '\0') {
        return SC_ERR_PARAM;
    }
    int32_t fd = FS_Open(path, FS_O_RDONLY, 0u);
    if (fd < 0) {
        return fd;
    }
    FS_Close(fd);

    hal_aif_cfg_t cfg = { .sample_rate = 44100u, .channels = 2u, .voice_mode = false, .serial_mode = false };
    sc_status_t rc = hal_AifOpen(&cfg);
    if (rc == SC_OK) {
        g_audply_playing = true;
    }
    return rc;
}

sc_status_t audply_Stop(void)
{
    if (g_audply_playing) {
        g_audply_playing = false;
        uint8_t state_val = 0u;
        int16_t err = 0;
        nvram_WriteRecord(NVRAM_EF_AUDIO_PLAYER_ID, 1u, &state_val, sizeof(state_val),
                          &err, "src/AudioPlayerSrc.c", 0xE5Fu);
        return hal_AifClose();
    }
    return SC_OK;
}

sc_status_t sndrec_StartRecord(const char *path, media_format_t fmt)
{
    if (path == NULL || fmt == MEDIA_FMT_UNKNOWN) {
        return SC_ERR_PARAM;
    }
    int32_t fd = FS_Open(path, FS_O_WRONLY | FS_O_CREAT | FS_O_TRUNC, 0u);
    if (fd < 0) {
        return fd;
    }
    FS_Close(fd);
    g_sndrec_fmt    = fmt;
    g_sndrec_active = true;
    return SC_OK;
}

sc_status_t sndrec_StopRecord(void)
{
    if (!g_sndrec_active) {
        return SC_OK;
    }
    (void)g_sndrec_fmt;
    g_sndrec_active = false;
    g_sndrec_fmt    = MEDIA_FMT_UNKNOWN;
    return SC_OK;
}

sc_status_t cam_OpenPreview(uint16_t width, uint16_t height)
{
    hal_lcd_cfg_t lcd = { .width = width, .height = height, .format = 0u, .spi_mode = true };
    return hal_GoudaOpen(&lcd);
}

sc_status_t cam_CaptureJpeg(const char *out_path)
{
    if (out_path == NULL) {
        return SC_ERR_PARAM;
    }
    int32_t fd = FS_Open(out_path, FS_O_WRONLY | FS_O_CREAT | FS_O_TRUNC, 0u);
    if (fd < 0) {
        return fd;
    }
    static const uint8_t jpeg_soi_eoi[4] = { 0xFFu, 0xD8u, 0xFFu, 0xD9u };
    FS_Write(fd, jpeg_soi_eoi, sizeof(jpeg_soi_eoi));
    FS_Close(fd);
    return SC_OK;
}

sc_status_t imgview_DisplayFile(const char *path)
{
    if (path == NULL || path[0] == '\0') {
        return SC_ERR_PARAM;
    }
    int32_t fd = FS_Open(path, FS_O_RDONLY, 0u);
    if (fd < 0) {
        return fd;
    }
    FS_Close(fd);
    return SC_OK;
}

sc_status_t vdoply_PlayFile(const char *path)
{
    if (path == NULL || path[0] == '\0') {
        return SC_ERR_PARAM;
    }
    return SC_OK;
}

sc_status_t vdorec_StartCapture(const char *path)
{
    if (path == NULL || path[0] == '\0') {
        return SC_ERR_PARAM;
    }
    return SC_OK;
}
