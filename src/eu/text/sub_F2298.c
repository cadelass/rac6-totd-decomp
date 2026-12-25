/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F2298 (disc)
 * Extent   : 0x000F2298 .. 0x000F2610 (888 bytes, 222 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890D4C, 0x00890D54, 0x00890D58, 0x00890D68, 0x00890D6C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "clip_pick.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    Phase phase;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_F2298(Action *a)
{
    Unit *u = a->unit;
    Word i = pick_clip(u, 19, u->f5b4);
    sub_11230(a->entry, &a->entry->model->clips[i], 0.0f, 1.0f, 0.1f);
    change(&a->phase, 3);
}
