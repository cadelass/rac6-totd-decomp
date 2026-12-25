/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F4650 (disc)
 * Extent   : 0x000F4650 .. 0x000F4978 (808 bytes, 202 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890DE0, 0x00890DE4, 0x00890DE8, 0x00890DEC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_F4650(Actor *a)
{
    Unit *u = a->unit;
    Word index = pick_clip(u, 10, u->f5b4);
    if (index != -1)
        sub_11230(u->entry, &u->entry->model->clips[index], 0.0f, 1.0f, 0.1f);
}
