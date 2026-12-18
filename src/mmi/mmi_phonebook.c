/*
 * mmi_phonebook.c - Phonebook, Caller Groups, Speed Dial & vCard 2.1/3.0 Codec
 *
 * Reconstructed from PSRAM lz2 + lz3:
 *   PhoneBookMain.c, PhoneBookCallerGroups.c, PhoneBookExtraNumber.c,
 *   PhoneBookOperateMass.c, PhoneBookSearch.c, PhoneBookSettings.c,
 *   PhoneBookStubsToOthers.c, SpeedDial.c, src/vCard.c (0x822E8BEC).
 */

#include "mmi_apps.h"
#include "fs_nvram.h"
#include <stdio.h>
#include <string.h>

#define PHB_MAX_ENTRIES 64

static mmi_phb_entry_t g_phb[PHB_MAX_ENTRIES];
static uint32_t        g_phb_count = 0u;
static char            g_speed_dial[10][PHB_MAX_NUM_LEN];

sc_status_t mmi_PhbAddEntry(const mmi_phb_entry_t *entry)
{
    if (entry == NULL || entry->number[0] == '\0') {
        return SC_ERR_PARAM;
    }
    if (g_phb_count >= PHB_MAX_ENTRIES) {
        return SC_ERR_NOMEM;
    }
    g_phb[g_phb_count++] = *entry;
    int16_t err = 0;
    nvram_WriteRecord(NVRAM_EF_PHONEBOOK_ID, (uint16_t)g_phb_count, entry,
                      (uint16_t)sizeof(*entry), &err, "src/PhoneBookMain.c", 1u);
    return SC_OK;
}

sc_status_t mmi_PhbSearchByName(const char *prefix, mmi_phb_entry_t *out_entry)
{
    if (prefix == NULL || out_entry == NULL) {
        return SC_ERR_PARAM;
    }
    size_t plen = strlen(prefix);
    for (uint32_t i = 0u; i < g_phb_count; i++) {
        if (strncmp(g_phb[i].name, prefix, plen) == 0) {
            *out_entry = g_phb[i];
            return SC_OK;
        }
    }
    return SC_ERR_NOTFOUND;
}

/* Reconstructed from src/vCard.c (0x822E8BEC) */
sc_status_t mmi_PhbExportVCard(const mmi_phb_entry_t *entry, char *out_buf, size_t cap)
{
    if (entry == NULL || out_buf == NULL || cap < 64u) {
        return SC_ERR_PARAM;
    }
    int n = snprintf(out_buf, cap,
                     "BEGIN:VCARD\r\n"
                     "VERSION:2.1\r\n"
                     "N;CHARSET=UTF-8:%s\r\n"
                     "TEL;CELL:%s\r\n"
                     "END:VCARD\r\n",
                     entry->name, entry->number);
    return (n > 0 && (size_t)n < cap) ? SC_OK : SC_ERR_NOMEM;
}

sc_status_t mmi_SpeedDialAssign(uint8_t key_digit, const char *number)
{
    if (key_digit > 9u || number == NULL) {
        return SC_ERR_PARAM;
    }
    snprintf(g_speed_dial[key_digit], PHB_MAX_NUM_LEN, "%s", number);
    return SC_OK;
}
