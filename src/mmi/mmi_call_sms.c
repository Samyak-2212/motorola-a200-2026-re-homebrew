/*
 * mmi_call_sms.c - Call Management, Caller ID, Call/SMS Counters & SMS Messaging
 *
 * Reconstructed from PSRAM lz2:
 *   ManageCallMain.c, callmanagement.c, CallerId.c, LineSwitching.c,
 *   CallsHistoryMain.c, CallsSMSCounter.c, SMSCore.c, SMSMsg.c,
 *   MessagesMiscell.c, SmsSettingsGuiInterface.c.
 */

#include "mmi_apps.h"
#include "gsm_cfw.h"
#include "media_conn.h"
#include "fs_nvram.h"
#include <string.h>

typedef struct {
    uint32_t call_count;
    uint32_t sms_sent_count;
} call_sms_counter_t;

static call_sms_counter_t g_counters[2];
static bool               g_call_active = false;
static uint8_t            g_active_call_id = 0u;

sc_status_t mmi_MakeCall(uint8_t sim_id, const char *number)
{
    if (number == NULL || number[0] == '\0' || sim_id >= 2u) {
        return SC_ERR_PARAM;
    }
    CFW_SendSclMessage(0x1001u, (void *)(uintptr_t)number, sim_id);
    vois_StartVoiceCall(AUDIO_ROUTE_EARPIECE, 8000u);
    g_call_active    = true;
    g_active_call_id = 1u;
    mmi_UpdateCallsSmsCounter(sim_id, false, 1u);
    return SC_OK;
}

sc_status_t mmi_HangupCall(uint8_t call_id)
{
    if (!g_call_active || call_id != g_active_call_id) {
        return SC_ERR_PARAM;
    }
    g_call_active    = false;
    g_active_call_id = 0u;
    return vois_StopVoiceCall();
}

void mmi_HandleIncomingCall(uint8_t sim_id, const char *caller_id)
{
    (void)caller_id;
    if (sim_id < 2u) {
        mmi_UpdateCallsSmsCounter(sim_id, false, 1u);
    }
}

sc_status_t mmi_SendSms(uint8_t sim_id, const char *dest_number, const char *text_utf8)
{
    if (sim_id >= 2u || dest_number == NULL || text_utf8 == NULL) {
        return SC_ERR_PARAM;
    }
    CFW_SendSclMessage(0x2001u, (void *)(uintptr_t)text_utf8, sim_id);
    mmi_UpdateCallsSmsCounter(sim_id, true, 1u);
    return SC_OK;
}

void mmi_UpdateCallsSmsCounter(uint8_t sim_id, bool is_sms, uint32_t delta)
{
    if (sim_id >= 2u) {
        return;
    }
    if (is_sms) {
        g_counters[sim_id].sms_sent_count += delta;
    } else {
        g_counters[sim_id].call_count += delta;
    }
}
