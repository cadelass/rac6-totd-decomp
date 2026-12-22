/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CC490
 * Extent   : 0x000CC490 .. 0x000CC4C8 (56 bytes, 14 instructions)
 * Callee   : `sub_CC430`, at 0x000CC430 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
#include "table.h"
extern unsigned sub_CC430(Table *, const Source *) LOCAL;

_Bool sub_CC490(Table *table, const Source *source)
{
    return sub_CC430(table, source) != -1;
}
