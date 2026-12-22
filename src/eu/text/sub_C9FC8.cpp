/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C9FC8`
 * Address  : 0x000C9FC8
 * Extent   : 0x000C9FC8 .. 0x000CA0C0 (248 bytes, 62 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" void sub_C9FC8(Places *p);
void sub_C9FC8(Places *p)
{
    for (u8 i = 0; i < p->count - 1; i++) {
        for (u8 j = 1; j < p->count; j++) {
            if (p->places[j - 1].rank > p->places[j].rank) {
                Place t = p->places[j];
                p->places[j] = p->places[j - 1];
                p->places[j - 1] = Place(t.node, t.rank, t.room, t.used, t.f_7);
            }
        }
    }
}
