#ifndef MMI_APPS_H
#define MMI_APPS_H

#include "sc6533g_types.h"

/* ============================================================================
 * CoolMMI Core & Applications (PSRAM lz2 + Flash)
 * ============================================================================ */
/* mmi_core.c */
void mmi_PowerOnDisplayInit(void);
void mmi_IdleAppEntry(void);
void mmi_ShutdownAppStart(void);
void mmi_ScreenSaverActivate(bool enable);
void mmi_SetWallpaperPath(const char *path);
void mmi_LaunchShortcut(uint8_t slot);

/* mmi_call_sms.c */
sc_status_t mmi_MakeCall(uint8_t sim_id, const char *number);
sc_status_t mmi_HangupCall(uint8_t call_id);
void        mmi_HandleIncomingCall(uint8_t sim_id, const char *caller_id);
sc_status_t mmi_SendSms(uint8_t sim_id, const char *dest_number, const char *text_utf8);
void        mmi_UpdateCallsSmsCounter(uint8_t sim_id, bool is_sms, uint32_t delta);

/* mmi_phonebook.c */
#define PHB_MAX_NAME_LEN    40
#define PHB_MAX_NUM_LEN     42

typedef struct {
    char    name[PHB_MAX_NAME_LEN];
    char    number[PHB_MAX_NUM_LEN];
    uint8_t storage; /* 0 = phone, 1 = SIM1, 2 = SIM2 */
    uint8_t group_id;
} mmi_phb_entry_t;

sc_status_t mmi_PhbAddEntry(const mmi_phb_entry_t *entry);
sc_status_t mmi_PhbSearchByName(const char *prefix, mmi_phb_entry_t *out_entry);
sc_status_t mmi_PhbExportVCard(const mmi_phb_entry_t *entry, char *out_buf, size_t cap);
sc_status_t mmi_SpeedDialAssign(uint8_t key_digit, const char *number);

/* mmi_settings_pim.c */
typedef struct {
    uint16_t year;
    uint8_t  month;
    uint8_t  day;
    uint8_t  hour;
    uint8_t  minute;
    uint8_t  second;
} mmi_datetime_t;

void        mmi_SetDateTime(const mmi_datetime_t *dt);
void        mmi_GetDateTime(mmi_datetime_t *dt);
sc_status_t mmi_SetFlightMode(bool enabled);
sc_status_t mmi_SetActiveProfile(uint8_t profile_id);
sc_status_t mmi_AlarmSet(uint8_t idx, uint8_t hour, uint8_t minute, bool enabled);
void        mmi_CalendarOpen(uint16_t year, uint8_t month);

/* mmi_tools_games.c */
void mmi_FileManagerOpen(const char *root_path);
void mmi_GameFrameworkStart(uint8_t game_id);
void mmi_EngineerModeEnter(void);
void mmi_FactoryModeEnter(void);
void mmi_SalesTrackNotify(void);

#endif /* MMI_APPS_H */
