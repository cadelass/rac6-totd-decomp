/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FFDF8 (disc)
 * Extent   : 0x000FFDF8 .. 0x00100140 (840 bytes, 210 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_FFD90`, at 0x000FFD90 (disc)
 * Callee   : `sub_1800F8`, at 0x001800F8 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008910EC, 0x008910F0, 0x008910F4, 0x008910F8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

extern void sub_11230(Entry *, Clip *, float, float, float);
extern unsigned long long sub_FFD90(Actor *) __attribute__((visibility("hidden")));
extern void sub_1800F8(unsigned long long);

void sub_FFDF8(Actor *a)
{
    Unit *u = a->unit;
    Word index = pick_clip(u, 40, u->f5b4);
    if (index != -1)
        sub_11230(u->entry, &u->entry->model->clips[index], 0.0f, 2.0f, 0.1f);
    sub_1800F8(sub_FFD90(a));
}
