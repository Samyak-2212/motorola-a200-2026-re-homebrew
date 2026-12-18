/*
 * cfw_at_sim.c - Communication Framework (CFW), SIM Interface & AT Engine
 *
 * Reconstructed from PSRAM lz2 (0x820E..0x8212 AT/CMS/CME/+CPIN/+CRSM)
 * and lz3 (0x8230..0x8232 CFW_SendSclMessage @ 0x8230CF30, CFW_SimGetICCID, SIM tables).
 */

#include "gsm_cfw.h"
#include "hal_drivers.h"
#include <stdio.h>
#include <string.h>

#define CFW_MAX_SIMS 2

static cfw_sim_status_t g_sim_status[CFW_MAX_SIMS] = {
    { .sim_id = 0u, .state = CFW_SIM_ABSENT, .imsi = "", .iccid = "", .operator_name = "" },
    { .sim_id = 1u, .state = CFW_SIM_ABSENT, .imsi = "", .iccid = "", .operator_name = "" }
};

static uint32_t g_scl_sim_route[3];

/* Reconstructed from FUN_8230cf30 (CFW_SendSclMessage) */
sc_status_t CFW_SendSclMessage(uint32_t msg_id, void *payload, uint8_t sim_id)
{
    (void)msg_id;
    (void)payload;
    if (sim_id > 2u) {
        hal_DbgAssert("CFW_SendSclMessage %d", (int)sim_id);
        return SC_ERR_PARAM;
    }
    g_scl_sim_route[sim_id] = (g_scl_sim_route[sim_id] == 1u) ? 2u : 1u;
    return SC_OK;
}

sc_status_t CFW_SimGetICCID(uint8_t sim_id, char *out_iccid, size_t max_len)
{
    if (sim_id >= CFW_MAX_SIMS || out_iccid == NULL || max_len == 0u) {
        return SC_ERR_PARAM;
    }
    if (g_sim_status[sim_id].state == CFW_SIM_ABSENT) {
        out_iccid[0] = '\0';
        return SC_ERR_NOTFOUND;
    }
    snprintf(out_iccid, max_len, "%s", g_sim_status[sim_id].iccid);
    return SC_OK;
}

sc_status_t CFW_SimGetStatus(uint8_t sim_id, cfw_sim_status_t *out_status)
{
    if (sim_id >= CFW_MAX_SIMS || out_status == NULL) {
        return SC_ERR_PARAM;
    }
    *out_status = g_sim_status[sim_id];
    return SC_OK;
}

sc_status_t CFW_NwGetOperatorName(const char *mcc_mnc, char *out_name, size_t max_len)
{
    if (mcc_mnc == NULL || out_name == NULL || max_len == 0u) {
        return SC_ERR_PARAM;
    }
    if (strcmp(mcc_mnc, "40401") == 0 || strcmp(mcc_mnc, "40410") == 0) {
        snprintf(out_name, max_len, "India GSM");
    } else if (strcmp(mcc_mnc, "46000") == 0) {
        snprintf(out_name, max_len, "ChinaMobile");
    } else {
        snprintf(out_name, max_len, "PLMN %s", mcc_mnc);
    }
    return SC_OK;
}

sc_status_t at_ProcessCommand(const char *cmd, char *resp_buf, size_t resp_cap)
{
    if (cmd == NULL || resp_buf == NULL || resp_cap < 16u) {
        return SC_ERR_PARAM;
    }
    if (strcmp(cmd, "AT") == 0) {
        snprintf(resp_buf, resp_cap, "OK\r\n");
        return SC_OK;
    }
    if (strcmp(cmd, "AT+CPIN?") == 0) {
        snprintf(resp_buf, resp_cap,
                 (g_sim_status[0].state == CFW_SIM_READY) ? "+CPIN: READY\r\n" : "+CME ERROR: 10\r\n");
        return SC_OK;
    }
    snprintf(resp_buf, resp_cap, "+CME ERROR: 4\r\n");
    return SC_ERR_NOTFOUND;
}
