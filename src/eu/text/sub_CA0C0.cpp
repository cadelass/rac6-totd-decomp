/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CA0C0`
 * Address  : 0x000CA0C0
 * Extent   : 0x000CA0C0 .. 0x000CA100 (64 bytes, 16 instructions)
 * Callee   : `sub_C9FC8`, at 0x000C9FC8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" void sub_C9FC8(Places *) LOCAL;
extern "C" void sub_CA0C0(Places *p, unsigned node, u8 rank, u8 room);
void sub_CA0C0(Places *p, unsigned node, u8 rank, u8 room)
{
    if (p->count < 15) {
        Place *q = &p->places[p->count++];
        q->node = node;
        q->rank = rank;
        q->room = room;
        sub_C9FC8(p);
    }
}
