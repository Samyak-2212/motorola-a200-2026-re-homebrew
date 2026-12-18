#ifndef BOOT_LOADER_H
#define BOOT_LOADER_H

#include "sc6533g_types.h"

/* ============================================================================
 * Flash -> SRAM / PSRAM Copy & Decompression Layout (Observed on Moto A200)
 * ============================================================================ */
#define PSRAM_PART1_FLASH_LMA   0x88011490u
#define PSRAM_PART1_FLASH_END   0x88013280u
#define PSRAM_PART1_VMA         0x82000900u
#define PSRAM_PART1_SIZE        (PSRAM_PART1_FLASH_END - PSRAM_PART1_FLASH_LMA) /* 0x001DF0 */

#define PSRAM_PART2_FLASH_LMA   0x88013280u
#define PSRAM_PART2_FLASH_END   0x880352F0u
#define PSRAM_PART2_VMA         0x820026F0u
#define PSRAM_PART2_SIZE        (PSRAM_PART2_FLASH_END - PSRAM_PART2_FLASH_LMA) /* 0x022070 */

#define PSRAM_LZ1_FLASH_ADDR    0x88190940u  /* Overlay (0, 4): VOIS/Stack/ADP */
#define PSRAM_LZ1_COMP_SIZE     0x00070C95u
#define PSRAM_LZ1_VMA           0x82024760u
#define PSRAM_LZ1_UNCOMP_SIZE   0x000C8680u
#define PSRAM_LZ1_CRC32         0x348BDEBCu

#define PSRAM_LZ2_FLASH_ADDR    0x88201680u  /* Overlay (1, 1): MMI/BT/FM/Codecs */
#define PSRAM_LZ2_COMP_SIZE     0x000FD512u
#define PSRAM_LZ2_VMA           0x820ECDE0u
#define PSRAM_LZ2_UNCOMP_SIZE   0x001F5720u
#define PSRAM_LZ2_CRC32         0xCC930D1Bu

#define PSRAM_LZ3_FLASH_ADDR    0x88133C60u  /* FS/COS/CFW/SIM/Data */
#define PSRAM_LZ3_COMP_SIZE     0x0005CCC1u
#define PSRAM_LZ3_VMA           0x822E2520u
#define PSRAM_LZ3_UNCOMP_SIZE   0x00087300u

#define PSRAM_BSS_START         0x8236D950u
#define PSRAM_BSS_END           0x8249FEA0u
#define PSRAM_HEAP_START        0x8249FEC0u
#define PSRAM_HEAP_SIZE         0x00360140u

#define SRAM_VECTORS_LMA        0x88004C00u
#define SRAM_VECTORS_VMA        0x81C00280u
#define SRAM_VECTORS_SIZE       0x000003E0u

#define SRAM_BOOT_LMA           0x88004FE0u
#define SRAM_BOOT_VMA           0x81C03130u
#define SRAM_BOOT_SIZE          0x00000200u

#define SRAM_CRIT_LMA           0x880051E0u
#define SRAM_CRIT_VMA           0x81C03330u
#define SRAM_CRIT_SIZE          0x000058E0u

/* Flash overlay descriptors (FUN_88133a10 / FUN_88133a24) */
typedef struct {
    uint32_t flash_offset;   /* Offset inside 4 MB flash (addr - 0x88000000) */
    uint32_t comp_size;      /* Compressed LZMA stream size in bytes */
    uint32_t target_vma;     /* Destination PSRAM VMA */
    uint32_t expected_size;  /* Expected decompressed byte size */
    uint32_t expected_crc32; /* POSIX cksum CRC-32 (0 if unchecked) */
} boot_overlay_desc_t;

/* Boot & reset entrypoints */
void     boot_ResetEntry(uint32_t boot_param);
void     boot_EarlyInit(bool has_boot_sector);
void     boot_SramPsramLoader(uint32_t boot_param);
void     boot_MainEntry(void);
void     boot_SetSysClock(uint32_t freq_hz);
bool     boot_KeypadScanCheck(const char *keys, uint32_t count);

/* Flash / PSRAM probe */
void     boot_ProbeFlashAndPsram(const void *flash_cfg);
void     boot_SystemHalInit(uint32_t chip_info);

/* Overlay lookup & cutdownFlashUsage loader (0x8807444c..0x88074728, 0x88133a10..0x88133a24) */
bool     boot_OverlayLookupMain(uint16_t group, uint16_t index,
                                uint32_t *out_flash_off, uint32_t *out_comp_size);
void     boot_OverlayLookupLz3(uint32_t *out_flash_off, uint32_t *out_comp_size);
void     boot_CutdownFlashInitAll(void);
void     boot_LoadLanguageOverlay(uint16_t lang_id);

/* LZMA range decoder (reconstructed from FUN_88074728) & POSIX CRC-32 (FUN_8200f960) */
sc_status_t boot_LzmaDecode(const uint8_t *src, size_t src_len,
                            uint8_t *dst, size_t dst_cap, size_t *out_len);
uint32_t    boot_PosixCrc32(const uint8_t *data, size_t len);
bool        boot_VerifyPayloadCrc32(const uint8_t *data, size_t len, uint32_t expected_crc);

#endif /* BOOT_LOADER_H */
