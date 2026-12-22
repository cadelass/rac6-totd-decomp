/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CA290`
 * Address  : 0x000CA290
 * Extent   : 0x000CA290 .. 0x000CA3A8 (280 bytes, 70 instructions)
 * Callee   : `sub_CA100`, at 0x000CA100 (disc)
 * Callee   : `sub_C9FC8`, at 0x000C9FC8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" void sub_CA100(Places *, unsigned, signed char) LOCAL;
extern "C" void sub_C9FC8(Places *) LOCAL;
extern "C" void sub_CA290(Places *p, unsigned node, u8 rank, u8 room);
void sub_CA290(Places *p, unsigned node, u8 rank, u8 room)
{
    for (u8 i = 0; i < p->count; i++) {
        if (p->places[i].node == node) {
            signed char n = p->places[i].room - room;
            if (n > 0)
                sub_CA100(p, node, n);
            p->places[i].rank = rank;
            p->places[i].room = room;
            p->places[i].used -= n;
            sub_C9FC8(p);
            return;
        }
    }
}
