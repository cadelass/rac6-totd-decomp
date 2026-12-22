/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CC668
 * Extent   : 0x000CC668 .. 0x000CC708 (160 bytes, 40 instructions)
 * Callee   : `sub_CC430`, at 0x000CC430 (disc)
 * Callee   : `sub_CC4C8`, at 0x000CC4C8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "table.h"
extern unsigned sub_CC430(Table *, const Source *) LOCAL;
extern unsigned sub_CC4C8(Table *) LOCAL;

_Bool sub_CC668(Table *table, Source *source)
{
    int i;
    if (sub_CC430(table, source) != -1)
        return 1;
    i = sub_CC4C8(table);
    if (i != -1) {
        table->items[i] = source->handle;
        source->actor->busy = 1;
        return 1;
    }
    return 0;
}
