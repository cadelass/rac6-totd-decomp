/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CC4C8
 * Extent   : 0x000CC4C8 .. 0x000CC5C8 (256 bytes, 64 instructions)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * Global   : `g_10650288`, at 0x10650288 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890444, 0x00890448, 0x0089044C, 0x00890450 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "table.h"
unsigned sub_CC4C8(Table *table)
{
    unsigned i;
    for (i = 0; i < table->count; i++) {
        if (!lookup(table->items[i])) {
            table->items[i] = g_10650288;
            return i;
        }
    }
    return -1;
}
