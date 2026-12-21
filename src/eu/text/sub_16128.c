/*
 * Target   : EU (BCES00052)
 * Address  : 0x00016128
 * Extent   : 0x00016128 .. 0x00016184 (92 bytes, 23 instructions)
 * Callee   : `sub_16020`, at 0x00016020 (disc)
 * Global   : `g_10723AC0`, at 0x10723AC0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00887FD8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "records.h"

extern int sub_16020(Cursor *, const Vec *, unsigned char) LOCAL;
extern Point *g_10723AC0;

Point *sub_16128(Cursor *self, const Vec *position, unsigned char allowCurrent)
{
    int index = sub_16020(self, position, allowCurrent);
    self->current = index;
    return index == -1 ? 0 : &g_10723AC0[index];
}
