/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001D240
 * Extent   : 0x0001D240 .. 0x0001D400 (448 bytes, 112 instructions)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_119A0`, at 0x000119A0 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_1A2A0`, at 0x0001A2A0 (disc)
 * Callee   : `sub_1C888`, at 0x0001C888 (disc)
 * Callee   : `sub_1C8D0`, at 0x0001C8D0 (disc)
 * Callee   : `sub_1CBB8`, at 0x0001CBB8 (disc)
 * Callee   : `sub_1CD18`, at 0x0001CD18 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088827C, 0x0088828C, 0x008882A4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "actor.h"

extern void sub_1C888(Actor *) __attribute__((visibility("hidden")));
extern void sub_1C8D0(Actor *) __attribute__((visibility("hidden")));
extern void sub_1CBB8(Actor *) __attribute__((visibility("hidden")));
extern void sub_1CD18(Actor *) __attribute__((visibility("hidden")));
extern int sub_119A0(Entry *);
extern unsigned char sub_11330(Entry *);
extern char g_10731DA0[];
extern unsigned char sub_14000(void *, float *, float);

void sub_1D240(Actor *a)
{
    sub_1A2A0(a);
    a->f28 = a->table->query(a);
    Phase *p = &a->phase;
    switch (p->index) {
    case 0:
        a->controller.handle = a->unit->handle;
        sub_1C8D0(a);
        sub_1CBB8(a);
        break;
    case 1: {
        unsigned char fresh = p->fresh;
        p->fresh = 0;
        if (fresh)
            sub_1CD18(a);
        else if (sub_119A0(a->unit->entry) == 7 && sub_11330(a->unit->entry)) {
            change(p, 2);
            a->unit->f5fc = 1.0f;
        }
        break;
    }
    case 2:
        sub_1C888(a);
        if (sub_14000(g_10731DA0, &a->unit->f5fc, 1.0f))
            change(p, 0);
        break;
    }
}
