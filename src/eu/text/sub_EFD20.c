/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EFD20 (disc)
 * Extent   : 0x000EFD20 .. 0x000F00E8 (968 bytes, 242 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890CEC, 0x00890CF0, 0x00890CF4, 0x00890CF8, 0x00890CFC, 0x00890D00, 0x00890D04, 0x00890D08 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "clip_scan.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    Phase phase;
    float length;
    float delay;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);

void sub_EFD20(Action *a)
{
    Word random = next_random();
    float fraction = (random >> 7) * (1.f / 16777216.f);
    Unit *u;
    Word i;
    a->delay = fraction * (4.0f - 0.3f) + 0.3f;
    u = a->unit;
    i = pick_clip(u, 1, u->f5b4);
    sub_11230(a->entry, &a->entry->model->clips[i], 0.0f, 1.0f, 0.2f);
    change(&a->phase, 0);
}
