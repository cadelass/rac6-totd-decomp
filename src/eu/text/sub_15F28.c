/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015F28
 * Extent   : 0x00015F28 .. 0x00015F64 (60 bytes, 15 instructions)
 * Callee   : `sub_11FE0`, at 0x00011FE0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "records.h"

extern unsigned short sub_11FE0(unsigned short);

void sub_15F28(Selection *self, int id)
{
    self->index = sub_11FE0(id);
}
