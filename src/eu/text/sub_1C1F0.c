/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001C1F0
 * Extent   : 0x0001C1F0 .. 0x0001C2F0 (256 bytes, 64 instructions)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_113F0`, at 0x000113F0 (disc)
 * Callee   : `sub_1DB40`, at 0x0001DB40 (disc)
 * Callee   : `sub_1DCC0`, at 0x0001DCC0 (disc)
 * Callee   : `sub_1DED8`, at 0x0001DED8 (disc)
 * Callee   : `sub_1DF28`, at 0x0001DF28 (disc)
 * Callee   : `sub_1E050`, at 0x0001E050 (disc)
 * Callee   : `sub_1E0B8`, at 0x0001E0B8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "actor.h"

extern unsigned char sub_1E0B8(Unit *);
extern unsigned char sub_1E050(Unit *);
extern unsigned char sub_1DB40(Unit *);
extern unsigned char sub_1DF28(Unit *);
extern unsigned char sub_1DCC0(Unit *);
extern void *sub_10550(void *);
extern int sub_113F0(void *);

int sub_1C1F0(Actor *a)
{
    if (sub_1DED8(a->unit)) return 1;
    if (sub_1E0B8(a->unit)) return 1;
    if (sub_1E050(a->unit)) return 1;
    if (sub_1DB40(a->unit)) return 1;
    Unit *target = a->unit->target;
    if (target && sub_113F0(sub_10550((char *)target + 0x14b0)) == 1103)
        return 0;
    if (sub_1DF28(a->unit)) return 1;
    return sub_1DCC0(a->unit);
}
