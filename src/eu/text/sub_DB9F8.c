/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DB9F8 (disc)
 * Extent   : 0x000DB9F8 .. 0x000DBD20 (808 bytes, 202 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890810, 0x00890814, 0x00890818, 0x0089081C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_DB9F8(Actor *a)
{
    Unit *u = a->unit;
    Word index = pick_clip(u, 9, u->f5b4);
    if (index != -1)
        sub_11230(u->entry, &u->entry->model->clips[index], 0.0f, 1.0f, 0.1f);
}
