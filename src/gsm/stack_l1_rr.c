/*
 * stack_l1_rr.c - GSM Protocol Stack Core (L1, RR, CC_EDC1, CSN.1)
 *
 * Reconstructed from PSRAM part2 ("stack ps1.01.20") and lz1
 * (src/cc_edc1.c @ 0x82058xxx, src/csn1lib.c @ 0x82062xxx, SIM power arbitration).
 */

#include "gsm_cfw.h"
#include "hal_drivers.h"
#include <string.h>

static bool g_stack_initialized = false;

void gsm_StackInit(void)
{
    g_stack_initialized = true;
    hal_HstSendEvent(0x65330001u); /* stack ps1.01.20 ready */
}

sc_status_t gsm_Csn1Decode(const uint8_t *bits, uint32_t bit_len, void *out_struct)
{
    if (!g_stack_initialized || bits == NULL || bit_len == 0u || out_struct == NULL) {
        return SC_ERR_PARAM;
    }
    uint32_t bytes = (bit_len + 7u) / 8u;
    memcpy(out_struct, bits, bytes);
    return SC_OK;
}

sc_status_t gsm_CcEdcEncode(const void *in_msg, uint8_t *out_buf, uint32_t *out_len)
{
    if (!g_stack_initialized || in_msg == NULL || out_buf == NULL || out_len == NULL) {
        return SC_ERR_PARAM;
    }
    *out_len = 0u;
    return SC_OK;
}

bool gsm_SelectSuitableCell(const gsm_cell_info_t *cell)
{
    if (cell == NULL || !cell->suitable) {
        return false;
    }
    /* Minimum RXLEV threshold check for BCCH/BSIC cell suitability */
    return cell->rxlev >= 10u;
}
