/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C8580`
 * Address  : 0x000C8580
 * Extent   : 0x000C8580 .. 0x000C8660 (224 bytes, 56 instructions)
 * Callee   : `sub_13F10`, at 0x00013F10 (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890344 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "mover.h"
extern "C" float sub_13F10(Path *, Vec *, u8, int);
extern "C" void sub_C8580(Mover *p, int start);
void sub_C8580(Mover *p, int start)
{
    Path *path = path_at(p->path);
    if (path && start) {
        p->along = sub_13F10(path, &p->pos, p->way, 0);
        p->mode.set(p->way > 0 ? 1 : 2);
    } else {
        p->mode.set(0);
    }
}
