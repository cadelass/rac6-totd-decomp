/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C6D58
 * Extent   : 0x000C6D58 .. 0x000C6DAC (84 bytes, 21 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008902B4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * Takes the pending mark of a channel whose value is running: returns
 * whether the mark was set, and clears it.
 */
#include "c_channels.h"

_Bool sub_C6D58(Channels *channels, int index)
{
    _Bool pending = 0;
    int bit = 1 << index;
    if (channels->values[index] > 0.0f) {
        pending = (channels->pending & bit) != 0;
        channels->pending &= ~bit;
    }
    return pending;
}
