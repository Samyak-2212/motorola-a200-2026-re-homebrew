#ifndef RTOS_COS_H
#define RTOS_COS_H

#include "sc6533g_types.h"

/* ============================================================================
 * SXR Real-Time Kernel (PSRAM 0x8200xxxx..0x8202xxxx)
 * ============================================================================ */
#define SXR_MAX_SEMAPHORES      40
#define SXR_MAX_TIMERS          200
#define SXR_MAX_TASKS           32

typedef struct {
    uint32_t start;
    uint32_t end;
    uint32_t cursor;
    uint32_t total_size;
    uint32_t free_size;
} sxr_heap_pool_t;

typedef struct {
    sc_task_entry_t entry;
    const char     *name;
    uint32_t        stack_size;
    uint8_t         priority;
} sxr_task_desc_t;

void     sxr_HeapInit(void *base, uint32_t size, uint8_t pool_id);
void    *sxr_Malloc(uint32_t size);
void     sxr_Free(void *ptr);

uint8_t  sxr_NewTask(const sxr_task_desc_t *desc);
void     sxr_StartTask(uint8_t task_id, void *arg);
void     sxr_StartScheduler(void);

uint8_t  sxr_NewSemaphore(uint8_t init_count);
void     sxr_TakeSemaphore(uint8_t sem_id);
void     sxr_ReleaseSemaphore(uint8_t sem_id);

sc_status_t sxr_StartFunctionTimer(uint32_t period_ticks, sc_timer_cb_t cb, void *arg, uint16_t flags);
void        sxr_TimerTick(void);

/* ============================================================================
 * CoolMMI OS Layer (COS - src/cos_task.c @ 0x822f3eb4)
 * ============================================================================ */
typedef struct {
    uint32_t event_id;
    uint32_t param1;
    uint32_t param2;
    uint32_t param3;
} cos_event_t;

typedef uint32_t cos_task_handle_t;
typedef uint32_t cos_sem_handle_t;

cos_task_handle_t COS_CreateTask(sc_task_entry_t entry, void *arg, uint32_t stack_bytes,
                                 uint8_t priority, const char *name);
bool              COS_SendEvent(cos_task_handle_t task, const cos_event_t *ev);
bool              COS_WaitEvent(cos_task_handle_t task, cos_event_t *ev, uint32_t timeout_ms);
cos_sem_handle_t  COS_CreateSemaphore(uint32_t init_val);
void              COS_WaitForSemaphore(cos_sem_handle_t sem, uint32_t timeout_ms);
void              COS_ReleaseSemaphore(cos_sem_handle_t sem);
void             *COS_Malloc(uint32_t size);
void              COS_Free(void *ptr);
void              COS_Sleep(uint32_t ms);

#endif /* RTOS_COS_H */
