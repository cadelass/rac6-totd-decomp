/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D9AF0 (disc)
 * Extent   : 0x000D9AF0 .. 0x000D9E48 (856 bytes, 214 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_D9730`, at 0x000D9730 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890790, 0x00890798 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "action_clip.h"

typedef struct {
    char pad[16];
    Unit *unit;
    Phase phase;
    Word state, f24, f28, f2c, f30, f34;
    char pad38[20];
    unsigned char f4c;
} Action;

extern __attribute__((visibility("hidden"))) void sub_D9730(Action *);

void sub_D9AF0(Action *a)
{
    sub_D9730(a);
    a->state = 1;
    a->f4c = 0;
    a->f2c = find_clip(a->unit, 11, a->unit->f5b4);
    a->f34 = find_clip(a->unit, 10, a->unit->f5b4);
    change(&a->phase, 0);
}
