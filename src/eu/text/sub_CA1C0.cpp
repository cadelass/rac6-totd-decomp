/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CA1C0`
 * Address  : 0x000CA1C0
 * Extent   : 0x000CA1C0 .. 0x000CA290 (208 bytes, 52 instructions)
 * Callee   : `sub_CA100`, at 0x000CA100 (disc)
 * Callee   : `sub_C9FC8`, at 0x000C9FC8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" void sub_CA100(Places *, unsigned, signed char) LOCAL;
extern "C" void sub_C9FC8(Places *) LOCAL;
extern "C" void sub_CA1C0(Places *p, unsigned node);
void sub_CA1C0(Places *p, unsigned node)
{
    for (u8 i = 0; i < p->count; i++) {
        if (p->places[i].node == node) {
            Place *q = &p->places[i];
            q->node = 0;
            q->rank = 255;
            q->room = 0;
            q->used = 0;
            sub_CA100(p, node, -1);
            sub_C9FC8(p);
            return;
        }
    }
}
