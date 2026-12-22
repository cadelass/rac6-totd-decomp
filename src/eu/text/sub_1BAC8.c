/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001BAC8
 * Extent   : 0x0001BAC8 .. 0x0001C0B0 (1512 bytes, 378 instructions)
 * Callee   : `sub_1A350`, at 0x0001A350 (disc)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008881EC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "clip_pick.h"

typedef struct Chooser {
    char pad[16];
    Unit *unit;
    char pad14[0x90];
    Word index;
} Chooser;

extern Word sub_1A350(Chooser *);

Word sub_1BAC8(Chooser *a)
{
    Word type = sub_1A350(a);
    if (type == 110)
        a->index = pick_clip(a->unit, 55, a->unit->f5b4);
    else
        a->index = pick_clip(a->unit, 4, a->unit->f5b4);
    return type;
}
