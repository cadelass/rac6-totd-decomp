/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9F78`
 * Address  : 0x000C9F78
 * Extent   : 0x000C9F78 .. 0x000C9FC4 (76 bytes, 19 instructions)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903B4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" unsigned g_106755B0;
static inline unsigned random_below(unsigned n)
{
    g_106755B0 = (g_106755B0 * 0x343FD + 0x269EC3) >> 1;
    return g_106755B0 % n;
}
extern "C" Place *sub_C9F78(Places *p);
Place *sub_C9F78(Places *p)
{
    u8 i = random_below(p->count - 1);
    return &p->places[i];
}
