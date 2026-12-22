/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CC600
 * Extent   : 0x000CC600 .. 0x000CC668 (104 bytes, 26 instructions)
 * Callee   : `sub_CC430`, at 0x000CC430 (disc)
 * Global   : `g_10650288`, at 0x10650288 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890450 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "table.h"
extern unsigned sub_CC430(Table *, const Source *) LOCAL;

void sub_CC600(Table *table, Source *source)
{
    int i = sub_CC430(table, source);
    if (i != -1) {
        table->items[i] = g_10650288;
        source->actor->busy = 0;
    }
}
