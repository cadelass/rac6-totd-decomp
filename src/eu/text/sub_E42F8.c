/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E42F8 (disc)
 * Extent   : 0x000E42F8 .. 0x000E4658 (864 bytes, 216 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008909BC, 0x008909CC, 0x008909D0, 0x008909D4, 0x008909D8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    Phase phase;
    char pad20[4];
    unsigned char failed;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_E42F8(Action *a)
{
    Unit *u = a->unit;
    Word i = pick_clip(u, 14, u->f5b4);
    if (i != -1) {
        sub_11230(a->entry, &a->entry->model->clips[i], 0.0f, 1.0f, 0.05f);
        change(&a->phase, 1);
    } else {
        a->failed = 0;
    }
}
