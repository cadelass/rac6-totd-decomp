/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FAC68 (disc)
 * Extent   : 0x000FAC68 .. 0x000FB000 (920 bytes, 230 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890F50, 0x00890F54, 0x00890F58, 0x00890F5C, 0x00890F60, 0x00890F64 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "action_clip.h"

typedef struct {
    char pad[16];
    Unit *unit;
    Word f14, f18, index;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_FAC68(Action *a)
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
