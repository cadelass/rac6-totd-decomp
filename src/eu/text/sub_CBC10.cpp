/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CBC10`
 * Address  : 0x000CBC10
 * Extent   : 0x000CBC10 .. 0x000CBC94 (132 bytes, 33 instructions)
 * Callee   : `sub_CB658`, at 0x000CB658 (disc)
 * Callee   : `sub_CBBC0`, at 0x000CBBC0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" void sub_CB658(Duel *);
extern "C" float sub_CBBC0(Duel *) LOCAL;
extern "C" void sub_CBC10(Duel *p);
void sub_CBC10(Duel *p)
{
    sub_CB658(p);
    for (int i = 0; i < 2; i++) {
        p->strength[i] = 0.0f;
        p->wait[i] = sub_CBBC0(p);
    }
}
