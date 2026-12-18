/*
 * mmi_settings_pim.c - Phone Setup, Flight Mode, Security, Profiles, Alarm & Calendar
 *
 * Reconstructed from PSRAM lz2:
 *   PhoneSetup.c, NetworkSetup.c, NITZ.c, FlightMode.c, SecuritySetup.c,
 *   SettingProf.c, ProfileMgr.c, DateAndTime.c, ScheduledPowerOnOff.c,
 *   Alarm.c (0x822313F0), AlarmFramework.c, Calendar.c (0x8213906C).
 */

#include "mmi_apps.h"
#include "fs_nvram.h"

#define MAX_ALARMS 5

typedef struct {
    uint8_t hour;
    uint8_t minute;
    bool    enabled;
} alarm_slot_t;

static mmi_datetime_t g_datetime = { 2026u, 10u, 14u, 12u, 0u, 0u };
static bool           g_flight_mode = false;
static uint8_t        g_active_profile = 0u;
static alarm_slot_t   g_alarms[MAX_ALARMS];

void mmi_SetDateTime(const mmi_datetime_t *dt)
{
    if (dt != NULL) {
        g_datetime = *dt;
    }
}

void mmi_GetDateTime(mmi_datetime_t *dt)
{
    if (dt != NULL) {
        *dt = g_datetime;
    }
}

sc_status_t mmi_SetFlightMode(bool enabled)
{
    g_flight_mode = enabled;
    return SC_OK;
}

sc_status_t mmi_SetActiveProfile(uint8_t profile_id)
{
    if (profile_id > 5u) {
        return SC_ERR_PARAM;
    }
    g_active_profile = profile_id;
    return SC_OK;
}

/* Reconstructed from src/Alarm.c (0x822313F0) */
sc_status_t mmi_AlarmSet(uint8_t idx, uint8_t hour, uint8_t minute, bool enabled)
{
    if (idx >= MAX_ALARMS || hour >= 24u || minute >= 60u) {
        return SC_ERR_PARAM;
    }
    g_alarms[idx].hour    = hour;
    g_alarms[idx].minute  = minute;
    g_alarms[idx].enabled = enabled;

    int16_t err = 0;
    return nvram_WriteRecord(NVRAM_EF_ALARM_QUEUE_ID, (uint16_t)(idx + 1u),
                             &g_alarms[idx], (uint16_t)sizeof(g_alarms[idx]),
                             &err, "src/Alarm.c", 0x5CAu);
}

void mmi_CalendarOpen(uint16_t year, uint8_t month)
{
    (void)year;
    (void)month;
    (void)g_flight_mode;
    (void)g_active_profile;
}
