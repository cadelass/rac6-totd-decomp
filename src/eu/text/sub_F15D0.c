/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F15D0 (disc)
 * Extent   : 0x000F15D0 .. 0x000F18F8 (808 bytes, 202 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890D30, 0x00890D34, 0x00890D38, 0x00890D3C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_F15D0(Actor *a)
{
    Unit *u = a->unit;
    Word index = pick_clip(u, 29, u->f5b4);
    if (index != -1)
        sub_11230(u->entry, &u->entry->model->clips[index], 0.0f, 1.0f, 0.2f);
}
