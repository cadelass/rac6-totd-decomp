/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CBB18`
 * Address  : 0x000CBB18
 * Extent   : 0x000CBB18 .. 0x000CBB74 (92 bytes, 23 instructions)
 * Callee   : `sub_CB798`, at 0x000CB798 (disc)
 * Callee   : `sub_CB9B0`, at 0x000CB9B0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" bool sub_CB798(Duel *, Bearer *) LOCAL;
extern "C" u8 sub_CB9B0(Duel *, Bearer *) LOCAL;
extern "C" int sub_CBB18(Duel *p, Bearer *a);
int sub_CBB18(Duel *p, Bearer *a)
{
    if (sub_CB798(p, a))
        return true;
    return sub_CB9B0(p, a);
}
