/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F00E8 (disc)
 * Extent   : 0x000F00E8 .. 0x000F0460 (888 bytes, 222 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_13CA0`, at 0x00013CA0 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890CEC, 0x00890D0C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "clip_pick.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    char f14[24];
    unsigned char pending;
} Action;

extern void sub_13CA0(Entry *, Clip *, float);

void sub_F00E8(Action *a)
{
    if (a->pending) {
        Unit *u = a->unit;
        Word i = pick_clip(u, 31, u->f5b4);
        sub_13CA0(a->entry, &a->entry->model->clips[i], 0.05f);
        a->pending = 0;
    }
}
