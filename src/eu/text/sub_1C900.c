/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001C900
 * Extent   : 0x0001C900 .. 0x0001C9B0 (176 bytes, 44 instructions)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888270, 0x00888274, 0x00888278, 0x0088827C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "actor.h"

void sub_1C900(Actor *a)
{
    a->f20 = 0;
    a->state = 0;
    a->selected = lookup(a->unit->ref);
    a->f28 = 11;
    a->f24 = 0.0f;
    change(&a->phase, 0);
}
