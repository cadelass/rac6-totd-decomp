/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DE8E8 (disc)
 * Extent   : 0x000DE8E8 .. 0x000DE978 (144 bytes, 36 instructions)
 * Callee   : `sub_DE6B8`, at 0x000DE6B8 (disc)
 * Callee   : `sub_DE5C0`, at 0x000DE5C0 (disc)
 * Callee   : `sub_DE508`, at 0x000DE508 (disc)
 * Callee   : `sub_DE830`, at 0x000DE830 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

extern _Bool sub_DE6B8(void *) LOCAL;
extern _Bool sub_DE5C0(void *) LOCAL;
extern _Bool sub_DE508(void *) LOCAL;
extern _Bool sub_DE830(void *) LOCAL;

int sub_DE8E8(void *p)
{
    if (sub_DE6B8(p) || sub_DE5C0(p) || sub_DE508(p))
        return 1;
    return sub_DE830(p);
}
