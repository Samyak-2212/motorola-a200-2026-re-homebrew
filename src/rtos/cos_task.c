/*
 * cos_task.c - CoolMMI OS Abstraction Layer (Tasks, Events, Semaphores, Memory)
 *
 * Reconstructed from PSRAM lz3 (src/cos_task.c @ 0x822F3EB4).
 */

#include "rtos_cos.h"
#include "hal_drivers.h"
#include <string.h>

#define COS_MAX_TASKS       24
#define COS_EVENT_QUEUE_LEN 32

typedef struct {
    bool        used;
    uint8_t     sxr_id;
    cos_event_t queue[COS_EVENT_QUEUE_LEN];
    uint32_t    head;
    uint32_t    tail;
    uint32_t    count;
} cos_task_slot_t;

static cos_task_slot_t g_cos_tasks[COS_MAX_TASKS];
static uint8_t         g_cos_sem_release_depth = 0u;

cos_task_handle_t COS_CreateTask(sc_task_entry_t entry, void *arg, uint32_t stack_bytes,
                                 uint8_t priority, const char *name)
{
    sxr_task_desc_t desc = {
        .entry      = entry,
        .name       = name ? name : "COS_TASK",
        .stack_size = stack_bytes,
        .priority   = priority
    };

    uint8_t sxr_id = sxr_NewTask(&desc);
    if (sxr_id == 0xFFu) {
        return 0u;
    }

    for (uint32_t i = 0u; i < COS_MAX_TASKS; i++) {
        if (!g_cos_tasks[i].used) {
            memset(&g_cos_tasks[i], 0, sizeof(g_cos_tasks[i]));
            g_cos_tasks[i].used   = true;
            g_cos_tasks[i].sxr_id = sxr_id;
            sxr_StartTask(sxr_id, arg);
            return i + 1u;
        }
    }
    return 0u;
}

bool COS_SendEvent(cos_task_handle_t task, const cos_event_t *ev)
{
    if (task == 0u || task > COS_MAX_TASKS || ev == NULL) {
        return false;
    }
    cos_task_slot_t *slot = &g_cos_tasks[task - 1u];
    if (!slot->used || slot->count >= COS_EVENT_QUEUE_LEN) {
        return false;
    }
    slot->queue[slot->tail] = *ev;
    slot->tail = (slot->tail + 1u) % COS_EVENT_QUEUE_LEN;
    slot->count++;
    return true;
}

bool COS_WaitEvent(cos_task_handle_t task, cos_event_t *ev, uint32_t timeout_ms)
{
    (void)timeout_ms;
    if (task == 0u || task > COS_MAX_TASKS || ev == NULL) {
        return false;
    }
    cos_task_slot_t *slot = &g_cos_tasks[task - 1u];
    if (!slot->used || slot->count == 0u) {
        return false;
    }
    *ev = slot->queue[slot->head];
    slot->head = (slot->head + 1u) % COS_EVENT_QUEUE_LEN;
    slot->count--;
    return true;
}

cos_sem_handle_t COS_CreateSemaphore(uint32_t init_val)
{
    uint8_t id = sxr_NewSemaphore((uint8_t)(init_val & 0xFFu));
    return (id == 0xFFu) ? 0u : (cos_sem_handle_t)(id + 1u);
}

void COS_WaitForSemaphore(cos_sem_handle_t sem, uint32_t timeout_ms)
{
    (void)timeout_ms;
    if (sem != 0u) {
        sxr_TakeSemaphore((uint8_t)((sem - 1u) & 0xFFu));
    }
}

/* Reconstructed from FUN_822f3eb4 (src/cos_task.c:680 / 0x2A8) */
void COS_ReleaseSemaphore(cos_sem_handle_t sem)
{
    if (sem != 0u) {
        sxr_ReleaseSemaphore((uint8_t)((sem - 1u) & 0xFFu));
        g_cos_sem_release_depth++;
        if (g_cos_sem_release_depth > 0x1Eu) {
            hal_DbgAssert("[COS_ASSERT]FILE:%s FUN:%s LN:%d",
                          "src/cos_task.c", "COS_ReleaseSemaphore", 0x2A8);
            g_cos_sem_release_depth = 0u;
        }
    }
}

void *COS_Malloc(uint32_t size)
{
    return sxr_Malloc(size);
}

void COS_Free(void *ptr)
{
    sxr_Free(ptr);
}

void COS_Sleep(uint32_t ms)
{
    hal_TimDelayTicks(ms * 16u);
}
