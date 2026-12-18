/*
 * sxr_kernel.c - SXR Real-Time Kernel (Heaps, Tasks, Semaphores, Timers)
 *
 * Reconstructed from PSRAM part2 (0x8200BA10, 0x8200DE90, 0x8200F2E0, 0x8200F628).
 */

#include "rtos_cos.h"
#include "hal_drivers.h"
#include <stdlib.h>
#include <string.h>

typedef struct {
    sxr_task_desc_t desc;
    void           *arg;
    bool            allocated;
    bool            running;
} sxr_tcb_t;

typedef struct {
    bool    used;
    uint8_t count;
} sxr_sem_t;

typedef struct {
    bool          active;
    uint32_t      remaining_ticks;
    sc_timer_cb_t cb;
    void         *arg;
} sxr_timer_slot_t;

static sxr_heap_pool_t  g_heaps[2];
static sxr_tcb_t        g_tasks[SXR_MAX_TASKS];
static sxr_sem_t        g_sems[SXR_MAX_SEMAPHORES];
static sxr_timer_slot_t g_timers[SXR_MAX_TIMERS];
static bool             g_scheduler_started = false;

/* Reconstructed from FUN_8200de90 */
void sxr_HeapInit(void *base, uint32_t size, uint8_t pool_id)
{
    if (pool_id >= ARRAY_SIZE(g_heaps) || base == NULL || size < 16u) {
        return;
    }
    uintptr_t addr = (uintptr_t)base;
    if ((addr & 3u) != 0u) {
        uint32_t pad = 4u - (uint32_t)(addr & 3u);
        addr += pad;
        size -= pad;
    }
    size &= ~3u;

    sxr_heap_pool_t *pool = &g_heaps[pool_id];
    pool->start      = (uint32_t)addr;
    pool->cursor     = (uint32_t)addr;
    pool->end        = (uint32_t)(addr + size);
    pool->total_size = size;
    pool->free_size  = size;
}

void *sxr_Malloc(uint32_t size)
{
    if (size == 0u) {
        return NULL;
    }
    /* Allocate via standard heap on host; PSRAM pool tracking on target */
    return calloc(1u, size);
}

void sxr_Free(void *ptr)
{
    free(ptr);
}

uint8_t sxr_NewTask(const sxr_task_desc_t *desc)
{
    if (desc == NULL || desc->entry == NULL) {
        return 0xFFu;
    }
    for (uint8_t i = 0u; i < SXR_MAX_TASKS; i++) {
        if (!g_tasks[i].allocated) {
            g_tasks[i].allocated = true;
            g_tasks[i].running   = false;
            g_tasks[i].desc      = *desc;
            return i;
        }
    }
    return 0xFFu;
}

void sxr_StartTask(uint8_t task_id, void *arg)
{
    if (task_id >= SXR_MAX_TASKS || !g_tasks[task_id].allocated) {
        return;
    }
    g_tasks[task_id].arg     = arg;
    g_tasks[task_id].running = true;
}

/* Reconstructed from FUN_8200f628 */
void sxr_StartScheduler(void)
{
    g_scheduler_started = true;
    /* Target switches to highest-priority active TCB in g_tasks */
    for (uint8_t i = 0u; i < SXR_MAX_TASKS; i++) {
        if (g_tasks[i].allocated && g_tasks[i].running && g_tasks[i].desc.entry != NULL) {
            /* Ready for cooperative/preemptive dispatch */
            break;
        }
    }
    (void)g_scheduler_started;
}

uint8_t sxr_NewSemaphore(uint8_t init_count)
{
    for (uint8_t i = 0u; i < SXR_MAX_SEMAPHORES; i++) {
        if (!g_sems[i].used) {
            g_sems[i].used  = true;
            g_sems[i].count = init_count;
            return i;
        }
    }
    return 0xFFu;
}

void sxr_TakeSemaphore(uint8_t sem_id)
{
    if (sem_id < SXR_MAX_SEMAPHORES && g_sems[sem_id].used && g_sems[sem_id].count > 0u) {
        g_sems[sem_id].count--;
    }
}

/* Reconstructed from FUN_8200ba10 */
void sxr_ReleaseSemaphore(uint8_t sem_id)
{
    if (sem_id < SXR_MAX_SEMAPHORES && g_sems[sem_id].used) {
        if (g_sems[sem_id].count < 0xFFu) {
            g_sems[sem_id].count++;
        }
    }
}

/* Reconstructed from FUN_8200f2e0 */
sc_status_t sxr_StartFunctionTimer(uint32_t period_ticks, sc_timer_cb_t cb, void *arg, uint16_t flags)
{
    (void)flags;
    if (cb == NULL) {
        return SC_ERR_PARAM;
    }
    for (size_t i = 0; i < SXR_MAX_TIMERS; i++) {
        if (!g_timers[i].active) {
            g_timers[i].active          = true;
            g_timers[i].remaining_ticks = period_ticks;
            g_timers[i].cb              = cb;
            g_timers[i].arg             = arg;
            return SC_OK;
        }
    }
    return SC_ERR_NOMEM;
}

void sxr_TimerTick(void)
{
    for (size_t i = 0; i < SXR_MAX_TIMERS; i++) {
        if (g_timers[i].active) {
            if (g_timers[i].remaining_ticks > 0u) {
                g_timers[i].remaining_ticks--;
            }
            if (g_timers[i].remaining_ticks == 0u) {
                sc_timer_cb_t cb = g_timers[i].cb;
                void *arg = g_timers[i].arg;
                g_timers[i].active = false;
                if (cb != NULL) {
                    cb(arg);
                }
            }
        }
    }
}
