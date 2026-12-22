/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB8C8`
 * Address  : 0x000CB8C8
 * Extent   : 0x000CB8C8 .. 0x000CB9B0 (232 bytes, 58 instructions)
 * Callee   : `sub_CC708`, at 0x000CC708 (disc)
 * Global   : `g_10650288`, at 0x10650288 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008903F8, 0x008903FC, 0x00890400, 0x00890408 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" unsigned sub_CB8C8(Duel *p);
unsigned sub_CB8C8(Duel *p)
{
    for (unsigned i = 0; i < 2; i++) {
        Party &q = p->parties[i];
        if (g_10650288 == q.self)
            return i;
        if (!lookup(key_of(q.self))) {
            sub_CC708(&q);
            return i;
        }
    }
    return -1;
}
