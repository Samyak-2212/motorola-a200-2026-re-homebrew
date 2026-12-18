#ifndef GSM_CFW_H
#define GSM_CFW_H

#include "sc6533g_types.h"

/* ============================================================================
 * GSM Protocol Stack Core (PSRAM part2 + lz1: stack ps1.01.20, cc_edc1, csn1lib)
 * ============================================================================ */
typedef struct {
    uint16_t arfcn;
    uint8_t  bsic;
    uint8_t  rxlev;
    bool     suitable;
} gsm_cell_info_t;

void        gsm_StackInit(void);
sc_status_t gsm_Csn1Decode(const uint8_t *bits, uint32_t bit_len, void *out_struct);
sc_status_t gsm_CcEdcEncode(const void *in_msg, uint8_t *out_buf, uint32_t *out_len);
bool        gsm_SelectSuitableCell(const gsm_cell_info_t *cell);

/* ============================================================================
 * CFW (Communication Framework) & SIM/AT Services (PSRAM lz2 + lz3)
 * ============================================================================ */
typedef enum {
    CFW_SIM_ABSENT = 0,
    CFW_SIM_READY  = 1,
    CFW_SIM_PIN    = 2,
    CFW_SIM_PUK    = 3
} cfw_sim_state_t;

typedef struct {
    uint8_t  sim_id;
    cfw_sim_state_t state;
    char     imsi[16];
    char     iccid[22];
    char     operator_name[32];
} cfw_sim_status_t;

sc_status_t CFW_SendSclMessage(uint32_t msg_id, void *payload, uint8_t sim_id);
sc_status_t CFW_SimGetICCID(uint8_t sim_id, char *out_iccid, size_t max_len);
sc_status_t CFW_SimGetStatus(uint8_t sim_id, cfw_sim_status_t *out_status);
sc_status_t CFW_NwGetOperatorName(const char *mcc_mnc, char *out_name, size_t max_len);
sc_status_t at_ProcessCommand(const char *cmd, char *resp_buf, size_t resp_cap);

#endif /* GSM_CFW_H */
