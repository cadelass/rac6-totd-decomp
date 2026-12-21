/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001C0F8
 * Extent   : 0x0001C0F8 .. 0x0001C188 (144 bytes, 36 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "actor.h"

void sub_1C0F8(Actor *a)
{
    if (a->unit->target)
        a->state = a->table->query(a) == 110 ? 4 : a->state;
    else
        a->state = 7;
}
