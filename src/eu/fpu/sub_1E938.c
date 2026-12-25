/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001E938 (disc)
 * Extent   : 0x0001E938 .. 0x0001EA88 (336 bytes, 84 instructions)
 * Callee   : `sub_1E440`, at 0x0001E440 (disc)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Callee   : `sub_109B0`, at 0x000109B0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008882F8, 0x00888314, 0x00888318, 0x0088831C, 0x00888320, 0x00888324, 0x00888328 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "FPU.h"

typedef struct { char pad[0xd0]; float speed; } Entry;
typedef struct { char pad[0x14]; Entry *entry; } Unit;
typedef struct { char pad[180]; float time; } Clock;
typedef struct { int state; float time; _Bool done; } Phase;
typedef struct {
    char pad[4];
    void *body;
    char pad8[12];
    Phase phase;
    Unit *unit;
} Action;

extern Clock g_10731D00;
extern void sub_1E440(Action *) __attribute__((visibility("hidden")));
extern float sub_12B60(void *);
extern void sub_109B0(Unit *);

void sub_1E938(Action *a)
{
    Phase *p = &a->phase;
    float distance;
    int state = p->state;

    switch (state) {
    case 0:
        sub_1E440(a);
        distance = sub_12B60(a->body);
        if (distance > 14.0f) {
            float v = (distance - 14.0f) * 0.125f;
            float low = ppu_fsel(ppu_fsub(v, 0.01f), v, 0.01f);
            a->unit->entry->speed = ppu_fsel(ppu_fsub(low, 1.1f), 1.1f, low);
        }
        if (distance > 22.0f) {
            a->unit->entry->speed = 1.1f;
            p->done = p->state = 1;
            p->time = g_10731D00.time;
        }
        break;
    case 1:
        sub_1E440(a);
        if (sub_12B60(a->body) > 73.0f) {
            sub_109B0(a->unit);
            p->done = state;
            p->state = 2;
            p->time = g_10731D00.time;
        }
        break;
    }
}
