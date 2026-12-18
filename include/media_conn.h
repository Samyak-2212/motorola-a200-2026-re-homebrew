#ifndef MEDIA_CONN_H
#define MEDIA_CONN_H

#include "sc6533g_types.h"

/* ============================================================================
 * VOIS Audio & Media Applications (PSRAM lz1 + lz2)
 * ============================================================================ */
typedef enum {
    AUDIO_ROUTE_EARPIECE = 0,
    AUDIO_ROUTE_SPEAKER  = 1,
    AUDIO_ROUTE_HEADSET  = 2,
    AUDIO_ROUTE_BT_SCO   = 3
} vois_audio_route_t;

sc_status_t vois_StartVoiceCall(vois_audio_route_t route, uint32_t sample_rate);
sc_status_t vois_StopVoiceCall(void);
sc_status_t vois_DumpPcmDataToTFlashStart(const char *spk_path, const char *mic_path);

typedef enum {
    MEDIA_FMT_UNKNOWN = 0,
    MEDIA_FMT_WAV     = 1,
    MEDIA_FMT_AMR     = 2,
    MEDIA_FMT_AMR_WB  = 3,
    MEDIA_FMT_MP3     = 4,
    MEDIA_FMT_AVI_MJPEG = 5
} media_format_t;

sc_status_t audply_PlayFile(const char *path);
sc_status_t audply_Stop(void);
sc_status_t sndrec_StartRecord(const char *path, media_format_t fmt);
sc_status_t sndrec_StopRecord(void);
sc_status_t cam_OpenPreview(uint16_t width, uint16_t height);
sc_status_t cam_CaptureJpeg(const char *out_path);
sc_status_t imgview_DisplayFile(const char *path);
sc_status_t vdoply_PlayFile(const char *path);
sc_status_t vdorec_StartCapture(const char *path);

/* ============================================================================
 * Bluetooth (BTMMICm.c, A2DP, OPP) & FM Radio (FMRadioSrc.c)
 * ============================================================================ */
typedef struct {
    uint8_t addr[6];
    char    local_name[32]; /* Default: "Moto_A200_2026" */
    bool    powered;
    bool    a2dp_connected;
} bt_device_state_t;

sc_status_t bt_PowerOn(void);
sc_status_t bt_PowerOff(void);
sc_status_t bt_GetLocalAddr(uint8_t out_addr[6]);
sc_status_t bt_A2dpConnectMedia(const uint8_t peer_addr[6]);
sc_status_t bt_OppSendFile(const uint8_t peer_addr[6], const char *file_path);

sc_status_t fm_PowerOn(uint32_t freq_khz);
sc_status_t fm_Tune(uint32_t freq_khz);
sc_status_t fm_PowerOff(void);

#endif /* MEDIA_CONN_H */
