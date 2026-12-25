/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F2610 (disc)
 * Extent   : 0x000F2610 .. 0x000F2998 (904 bytes, 226 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_F1C88`, at 0x000F1C88 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890D4C, 0x00890D54, 0x00890D58, 0x00890D6C, 0x00890D84 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    Phase phase;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);
extern void sub_F1C88(Action *) __attribute__((visibility("hidden")));

void sub_F2610(Action *a)
{
    Unit *u = a->unit;
    Word i = pick_clip(u, 14, u->f5b4);
    if (i != -1) {
        sub_11230(a->entry, &a->entry->model->clips[i], 0.0f, 1.0f, 0.05f);
        change(&a->phase, 1);
    } else {
        sub_F1C88(a);
    }
}
