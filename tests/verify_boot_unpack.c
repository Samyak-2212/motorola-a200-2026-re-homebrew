/*
 * verify_boot_unpack.c - Host Functional Verification for Moto A200 2026 C Tree
 *
 * Verifies:
 *   1. Flash overlay lookup (FUN_88133a10 / FUN_88133a24)
 *   2. Reconstructed C LZMA-ALONE decoder (FUN_88074728) against moto_a200_2026_flash_4mb.bin
 *   3. POSIX cksum CRC-32 (FUN_8200f960) matching 0x348BDEBC (lz1) and 0xCC930D1B (lz2)
 *   4. Subsystem smoke checks across HAL, RTOS/COS, FS/NVRAM, GSM/CFW, BT/FM, and MMI
 */

#define _CRT_SECURE_NO_WARNINGS
#include "boot_loader.h"
#include "fs_nvram.h"
#include "gsm_cfw.h"
#include "hal_drivers.h"
#include "media_conn.h"
#include "mmi_apps.h"
#include "rtos_cos.h"
#include "sc6533g_regs.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ASSERT_TRUE(cond, msg)                                                 \
    do {                                                                       \
        if (!(cond)) {                                                         \
            fprintf(stderr, "FAIL: %s (%s:%d)\n", (msg), __FILE__, __LINE__);  \
            return 1;                                                          \
        }                                                                      \
    } while (0)

static void dummy_task(void *arg)
{
    (void)arg;
}

int main(int argc, char **argv)
{
    const char *flash_path = (argc > 1) ? argv[1] : "moto_a200_2026_flash_4mb.bin";
    FILE *fp = fopen(flash_path, "rb");
    ASSERT_TRUE(fp != NULL, "open flash dump");

    uint8_t *flash = (uint8_t *)malloc(SC_FLASH_SIZE);
    ASSERT_TRUE(flash != NULL, "alloc 4MB flash buffer");
    size_t nread = fread(flash, 1u, SC_FLASH_SIZE, fp);
    fclose(fp);
    ASSERT_TRUE(nread == SC_FLASH_SIZE, "read full 4MB flash dump");

    /* 1. Verify lz1 (0, 4): 0x88190940 -> 0x82024760 */
    uint32_t lz1_off = 0u, lz1_comp = 0u;
    ASSERT_TRUE(boot_OverlayLookupMain(0u, 4u, &lz1_off, &lz1_comp), "lookup lz1 (0,4)");
    ASSERT_TRUE(lz1_off == (PSRAM_LZ1_FLASH_ADDR - SC_FLASH_BASE), "lz1 flash offset");
    ASSERT_TRUE(lz1_comp == PSRAM_LZ1_COMP_SIZE, "lz1 compressed size");

    uint8_t *lz1_out = (uint8_t *)malloc(PSRAM_LZ1_UNCOMP_SIZE);
    size_t lz1_len = 0u;
    ASSERT_TRUE(lz1_out != NULL, "alloc lz1 out");
    ASSERT_TRUE(boot_LzmaDecode(flash + lz1_off, lz1_comp, lz1_out, PSRAM_LZ1_UNCOMP_SIZE, &lz1_len) == SC_OK,
                "decode lz1");
    ASSERT_TRUE(lz1_len == PSRAM_LZ1_UNCOMP_SIZE, "lz1 unpacked size == 0xC8680");
    uint32_t lz1_crc = boot_PosixCrc32(lz1_out, lz1_len);
    printf("lz1 unpacked: %zu bytes, POSIX CRC32 = 0x%08X (expected 0x%08X)\n",
           lz1_len, lz1_crc, PSRAM_LZ1_CRC32);
    ASSERT_TRUE(lz1_crc == PSRAM_LZ1_CRC32, "lz1 CRC32 match");
    free(lz1_out);

    /* 2. Verify lz2 (1, 1): 0x88201680 -> 0x820ECDE0 */
    uint32_t lz2_off = 0u, lz2_comp = 0u;
    ASSERT_TRUE(boot_OverlayLookupMain(1u, 1u, &lz2_off, &lz2_comp), "lookup lz2 (1,1)");
    ASSERT_TRUE(lz2_off == (PSRAM_LZ2_FLASH_ADDR - SC_FLASH_BASE), "lz2 flash offset");
    ASSERT_TRUE(lz2_comp == PSRAM_LZ2_COMP_SIZE, "lz2 compressed size");

    uint8_t *lz2_out = (uint8_t *)malloc(PSRAM_LZ2_UNCOMP_SIZE);
    size_t lz2_len = 0u;
    ASSERT_TRUE(lz2_out != NULL, "alloc lz2 out");
    ASSERT_TRUE(boot_LzmaDecode(flash + lz2_off, lz2_comp, lz2_out, PSRAM_LZ2_UNCOMP_SIZE, &lz2_len) == SC_OK,
                "decode lz2");
    ASSERT_TRUE(lz2_len == PSRAM_LZ2_UNCOMP_SIZE, "lz2 unpacked size == 0x1F5720");
    uint32_t lz2_crc = boot_PosixCrc32(lz2_out, lz2_len);
    printf("lz2 unpacked: %zu bytes, POSIX CRC32 = 0x%08X (expected 0x%08X)\n",
           lz2_len, lz2_crc, PSRAM_LZ2_CRC32);
    ASSERT_TRUE(lz2_crc == PSRAM_LZ2_CRC32, "lz2 CRC32 match");
    free(lz2_out);

    /* 3. Verify lz3: 0x88133C60 -> 0x822E2520 */
    uint32_t lz3_off = 0u, lz3_comp = 0u;
    boot_OverlayLookupLz3(&lz3_off, &lz3_comp);
    uint8_t *lz3_out = (uint8_t *)malloc(PSRAM_LZ3_UNCOMP_SIZE);
    size_t lz3_len = 0u;
    ASSERT_TRUE(lz3_out != NULL, "alloc lz3 out");
    ASSERT_TRUE(boot_LzmaDecode(flash + lz3_off, lz3_comp, lz3_out, PSRAM_LZ3_UNCOMP_SIZE, &lz3_len) == SC_OK,
                "decode lz3");
    ASSERT_TRUE(lz3_len == PSRAM_LZ3_UNCOMP_SIZE, "lz3 unpacked size == 0x87300");
    uint32_t lz3_crc = boot_PosixCrc32(lz3_out, lz3_len);
    printf("lz3 unpacked: %zu bytes, POSIX CRC32 = 0x%08X\n", lz3_len, lz3_crc);
    free(lz3_out);

    free(flash);

    /* 4. Smoke-test HAL / RTOS / FS / GSM / BT / MMI modules */
    ASSERT_TRUE(hal_KeypadMapCharToCode('0') == 9u, "keypad LUT '0' == 9");
    ASSERT_TRUE(hal_KeypadMapCharToCode('*') == 8u, "keypad LUT '*' == 8");
    ASSERT_TRUE(hal_KeypadMapCharToCode('#') == 10u, "keypad LUT '#' == 10");

    uint8_t heap_buf[4096];
    sxr_HeapInit(heap_buf, sizeof(heap_buf), 0u);
    cos_task_handle_t task = COS_CreateTask(dummy_task, NULL, 1024u, 10u, "TEST_MMI");
    ASSERT_TRUE(task != 0u, "COS_CreateTask");
    cos_event_t ev_in = { 0x100u, 1u, 2u, 3u }, ev_out = { 0 };
    ASSERT_TRUE(COS_SendEvent(task, &ev_in), "COS_SendEvent");
    ASSERT_TRUE(COS_WaitEvent(task, &ev_out, 0u) && ev_out.event_id == 0x100u, "COS_WaitEvent");

    char at_resp[64];
    ASSERT_TRUE(at_ProcessCommand("AT", at_resp, sizeof(at_resp)) == SC_OK, "AT command");
    ASSERT_TRUE(strcmp(at_resp, "OK\r\n") == 0, "AT response OK");

    mmi_phb_entry_t phb = { .name = "Test", .number = "12345", .storage = 0u, .group_id = 0u };
    char vcard[256];
    ASSERT_TRUE(mmi_PhbAddEntry(&phb) == SC_OK, "mmi_PhbAddEntry");
    ASSERT_TRUE(mmi_PhbExportVCard(&phb, vcard, sizeof(vcard)) == SC_OK, "mmi_PhbExportVCard");
    ASSERT_TRUE(strstr(vcard, "BEGIN:VCARD") != NULL, "vCard header");
    ASSERT_TRUE(mmi_AlarmSet(0u, 7u, 30u, true) == SC_OK, "mmi_AlarmSet");
    ASSERT_TRUE(bt_PowerOn() == SC_OK, "bt_PowerOn");
    ASSERT_TRUE(fm_PowerOn(98500u) == SC_OK, "fm_PowerOn");

    printf("ALL BOOT UNPACK, CRC-32, AND MODULE VERIFICATION CHECKS PASSED.\n");
    return 0;
}
