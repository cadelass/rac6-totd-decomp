/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FD320 (disc)
 * Extent   : 0x000FD320 .. 0x000FD6B8 (920 bytes, 230 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089101C, 0x00891020, 0x00891024, 0x00891028, 0x0089102C, 0x00891030 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "clip_pick.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    Word f14, index;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_FD320(Action *a)
{
    Unit *u = a->unit;
    a->index = pick_clip(u, 8, u->f5b4);
    if (a->index != -1) {
        Word random = next_random();
        Unit *unit = a->unit;
        Entry *entry = unit->entry;
        float fraction = (random >> 7) * (1.f / 16777216.f);
        float rate = fraction * (1.1f - 0.9f) + 0.9f;
        sub_11230(entry, &entry->model->clips[a->index], 0.f, rate, 0.05f);
    }
}
