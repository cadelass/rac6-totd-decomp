/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FCC38 (disc)
 * Extent   : 0x000FCC38 .. 0x000FCFD0 (920 bytes, 230 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890FF4, 0x00890FF8, 0x00890FFC, 0x00891000, 0x00891004, 0x00891008 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "action_clip.h"

typedef struct {
    char pad[16];
    Unit *unit;
    Word f14, f18, index;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_FCC38(Action *a)
{
    Word random = next_random();
    Unit *u = a->unit;
    Word i = pick_clip(u, 8, u->f5b4);
    if (i != -1) {
        Entry *entry = u->entry;
        float fraction = (random >> 7) * (1.f / 16777216.f);
        float rate = fraction * (1.1f - 0.9f) + 0.9f;
        sub_11230(entry, &entry->model->clips[i], 0.f, rate, 0.1f);
    }
    a->index = i;
}
