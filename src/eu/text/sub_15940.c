/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015940
 * Extent   : 0x00015940 .. 0x000159F8 (184 bytes, 46 instructions)
 * Global   : `g_10724B24`, at 0x10724B24 (disc)
 * Callee   : `sub_12AE0`, at 0x00012AE0 (disc)
 * Callee   : `sub_15910`, at 0x00015910 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00887FC0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "records.h"

extern Group *g_10724B24;
extern void sub_12AE0(unsigned short, int **);
extern void sub_15910(Selection *, int) LOCAL;

void sub_15940(Selection *self, int index)
{
    Group *group = index == -1 ? 0 : &g_10724B24[index];
    int *keys;
    sub_12AE0(index, &keys);
    short i;
    for (i = 0; i < group->count; ++i)
        sub_15910(self, keys[i]);
}
