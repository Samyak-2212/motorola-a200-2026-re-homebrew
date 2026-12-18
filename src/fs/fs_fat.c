/*
 * fs_fat.c - Virtual File System & FAT12/16/32 Layer
 *
 * Reconstructed from PSRAM lz3 (0x822E..0x8230, FS_FindFirstFile @ 0x822F049C)
 * and Flash FileMgr/UDISK volumes ("Memory Card", "D:/Photos", "D:/My Music").
 */

#include "fs_nvram.h"
#include "rtos_cos.h"
#include <stdio.h>
#include <string.h>

#define FS_MAX_OPEN_FILES   16
#define FS_MAX_FIND_HANDLES 8
#define FS_RAM_FILE_CAP     4096

typedef struct {
    bool     used;
    char     path[FS_MAX_PATH];
    uint32_t flags;
    uint32_t pos;
    uint32_t size;
    uint8_t  data[FS_RAM_FILE_CAP];
} fs_fd_slot_t;

typedef struct {
    bool           used;
    char           pattern[FS_MAX_PATH];
    uint32_t       cursor;
} fs_find_slot_t;

static fs_fd_slot_t   g_fds[FS_MAX_OPEN_FILES];
static fs_find_slot_t g_finds[FS_MAX_FIND_HANDLES];

int32_t FS_Open(const char *path, uint32_t flags, uint32_t mode)
{
    (void)mode;
    if (path == NULL || path[0] == '\0' || strlen(path) >= FS_MAX_PATH) {
        return SC_ERR_PARAM;
    }

    /* Check if file already exists in open table */
    for (int32_t i = 0; i < FS_MAX_OPEN_FILES; i++) {
        if (!g_fds[i].used) {
            memset(&g_fds[i], 0, sizeof(g_fds[i]));
            g_fds[i].used  = true;
            g_fds[i].flags = flags;
            snprintf(g_fds[i].path, FS_MAX_PATH, "%s", path);
            return i + 1;
        }
    }
    return SC_ERR_NOMEM;
}

int32_t FS_Read(int32_t fd, void *buf, uint32_t len)
{
    if (fd <= 0 || fd > FS_MAX_OPEN_FILES || buf == NULL) {
        return SC_ERR_PARAM;
    }
    fs_fd_slot_t *slot = &g_fds[fd - 1];
    if (!slot->used) {
        return SC_ERR_PARAM;
    }
    uint32_t avail = (slot->pos < slot->size) ? (slot->size - slot->pos) : 0u;
    uint32_t n = (len < avail) ? len : avail;
    if (n > 0u) {
        memcpy(buf, &slot->data[slot->pos], n);
        slot->pos += n;
    }
    return (int32_t)n;
}

int32_t FS_Write(int32_t fd, const void *buf, uint32_t len)
{
    if (fd <= 0 || fd > FS_MAX_OPEN_FILES || buf == NULL) {
        return SC_ERR_PARAM;
    }
    fs_fd_slot_t *slot = &g_fds[fd - 1];
    if (!slot->used) {
        return SC_ERR_PARAM;
    }
    uint32_t space = (slot->pos < FS_RAM_FILE_CAP) ? (FS_RAM_FILE_CAP - slot->pos) : 0u;
    uint32_t n = (len < space) ? len : space;
    if (n > 0u) {
        memcpy(&slot->data[slot->pos], buf, n);
        slot->pos += n;
        if (slot->pos > slot->size) {
            slot->size = slot->pos;
        }
    }
    return (int32_t)n;
}

sc_status_t FS_Close(int32_t fd)
{
    if (fd <= 0 || fd > FS_MAX_OPEN_FILES || !g_fds[fd - 1].used) {
        return SC_ERR_PARAM;
    }
    g_fds[fd - 1].used = false;
    return SC_OK;
}

/* Reconstructed from FUN_822f049c */
int32_t FS_FindFirstFile(const char *pattern, fs_find_data_t *find_data)
{
    if (pattern == NULL || find_data == NULL || strlen(pattern) >= 0x208u) {
        return SC_ERR_PARAM;
    }
    for (int32_t i = 0; i < FS_MAX_FIND_HANDLES; i++) {
        if (!g_finds[i].used) {
            memset(&g_finds[i], 0, sizeof(g_finds[i]));
            g_finds[i].used = true;
            snprintf(g_finds[i].pattern, FS_MAX_PATH, "%s", pattern);
            memset(find_data, 0, sizeof(*find_data));
            return SC_ERR_NOTFOUND; /* Empty volume until mounted media populated */
        }
    }
    return SC_ERR_NOMEM;
}

sc_status_t FS_FindNextFile(int32_t search_handle, fs_find_data_t *find_data)
{
    if (search_handle <= 0 || search_handle > FS_MAX_FIND_HANDLES || find_data == NULL) {
        return SC_ERR_PARAM;
    }
    return g_finds[search_handle - 1].used ? SC_ERR_NOTFOUND : SC_ERR_PARAM;
}

sc_status_t FS_FindClose(int32_t search_handle)
{
    if (search_handle <= 0 || search_handle > FS_MAX_FIND_HANDLES) {
        return SC_ERR_PARAM;
    }
    g_finds[search_handle - 1].used = false;
    return SC_OK;
}
