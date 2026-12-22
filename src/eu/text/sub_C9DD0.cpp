/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9DD0`
 * Address  : 0x000C9DD0
 * Extent   : 0x000C9DD0 .. 0x000C9E50 (128 bytes, 32 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" Place *sub_C9DD0(Places *p);
/* The first place that still has room. */
Place *sub_C9DD0(Places *p)
{
    unsigned count = p->count;
    for (u8 i = 0; i != count; i++)
        if (p->places[i].used < p->places[i].room)
            return &p->places[i];
    return 0;
}
