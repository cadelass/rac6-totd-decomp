/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015870
 * Extent   : 0x00015870 .. 0x0001588C (28 bytes, 7 instructions)
 * Flags    : -O2 -falign-functions=4 -fno-strict-aliasing
 */

#include "records.h"

Record sub_15870(const Selection *p)
{
    Record copy = p->record.value;
    return copy;
}
