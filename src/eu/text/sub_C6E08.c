/*
 * Target   : EU (BCES00052)
 * Address  : 0x000C6E08
 * Extent   : 0x000C6E08 .. 0x000C6ED0 (200 bytes, 50 instructions)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008902B4, 0x008902B8, 0x008902BC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "c_channels.h"

extern unsigned char sub_14000(char *, float *, float);
extern char g_10731DA0[];

void sub_C6E08(Channels *channels)
{
    int i;
    for (i = 0; i < 5; ++i) {
        if (channels->values[i] > 0.0f) {
            if (sub_14000(g_10731DA0, &channels->values[i], 1.0f))
                channels->pending |= 1u << i;
        }
    }
}
