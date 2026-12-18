#ifndef FS_NVRAM_H
#define FS_NVRAM_H

#include "sc6533g_types.h"

/* ============================================================================
 * FAT Virtual File System (PSRAM lz3 0x822e..0x8230)
 * Volumes: Internal UDISK ("Memory Card"), TFlash ("D:/")
 * ============================================================================ */
#define FS_MAX_PATH     260

typedef enum {
    FS_O_RDONLY = 0x01,
    FS_O_WRONLY = 0x02,
    FS_O_RDWR   = 0x03,
    FS_O_CREAT  = 0x08,
    FS_O_TRUNC  = 0x10
} fs_open_flags_t;

typedef struct {
    char     name[FS_MAX_PATH];
    uint32_t size;
    uint32_t attr;
    bool     is_dir;
} fs_find_data_t;

int32_t     FS_Open(const char *path, uint32_t flags, uint32_t mode);
int32_t     FS_Read(int32_t fd, void *buf, uint32_t len);
int32_t     FS_Write(int32_t fd, const void *buf, uint32_t len);
sc_status_t FS_Close(int32_t fd);
int32_t     FS_FindFirstFile(const char *pattern, fs_find_data_t *find_data);
sc_status_t FS_FindNextFile(int32_t search_handle, fs_find_data_t *find_data);
sc_status_t FS_FindClose(int32_t search_handle);

/* ============================================================================
 * NVRAM & Persistent Config Records (FUN_820273a0 / FUN_820274dc)
 * ============================================================================ */
typedef enum {
    NVRAM_EF_PHONEBOOK_ID     = 0x20,
    NVRAM_EF_BT_INFO_ID       = 0x26,
    NVRAM_EF_ALARM_QUEUE_ID   = 0x2E,
    NVRAM_EF_VCARD_ID         = 0x36,
    NVRAM_EF_CALL_MANAGE_ID   = 0x37,
    NVRAM_EF_FM_RADIO_ID      = 0x38,
    NVRAM_EF_AUDIO_PLAYER_ID  = 0x4B
} nvram_record_id_t;

sc_status_t nvram_ReadRecord(uint16_t lid, uint16_t rec_idx, void *buf, uint16_t size,
                             int16_t *err_out, const char *file, uint32_t line);
sc_status_t nvram_WriteRecord(uint16_t lid, uint16_t rec_idx, const void *buf, uint16_t size,
                              int16_t *err_out, const char *file, uint32_t line);
bool        nvram_VerifyRfCalibrationCrc(void);

#endif /* FS_NVRAM_H */
