/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CC5C8
 * Extent   : 0x000CC5C8 .. 0x000CC600 (56 bytes, 14 instructions)
 * Callee   : `sub_CC4C8`, at 0x000CC4C8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
#include "table.h"
extern unsigned sub_CC4C8(Table *) LOCAL;

int sub_CC5C8(Table *table)
{
    return sub_CC4C8(table) != -1;
}
