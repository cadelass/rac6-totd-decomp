/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CCDE0
 * Extent   : 0x000CCDE0 .. 0x000CCF08 (296 bytes, 74 instructions)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890460, 0x00890470, 0x00890474, 0x00890478 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
#include "table.h"

typedef struct {
    int state;
    float time;
    _Bool fresh;
} Phase;

typedef struct {
    char pad[180];
    float time;
} Clock;

extern Clock g_10731D00;

typedef struct {
    char pad0[28];
    Phase phase;
    Handle handle;
} Watch;

static inline void set_phase(Phase *phase, int state)
{
    phase->state = state;
    phase->fresh = 1;
    phase->time = g_10731D00.time;
}

void sub_CCDE0(Watch *self)
{
    Phase *phase = &self->phase;
    switch (phase->state) {
    case 1:
        if (lookup64(self->handle))
            set_phase(phase, 0);
        break;
    case 0:
        if (!lookup64(self->handle))
            set_phase(phase, 1);
        break;
    }
}
