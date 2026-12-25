/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F41C8 (disc)
 * Extent   : 0x000F41C8 .. 0x000F4578 (944 bytes, 236 instructions)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_F3A78`, at 0x000F3A78 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * Global   : `g_1001980C`, at 0x1001980C (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890DA4, 0x00890DA8, 0x00890DB0, 0x00890DCC, 0x00890DD8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "action_clip.h"

typedef struct {
    char pad[4];
    Entry *entry;
    char pad8[8];
    Unit *unit;
    char f14[36];
    int step;
} Action;

extern void sub_11230(Entry *, Clip *, float, float, float);
extern float sub_12B60(Entry *);
extern unsigned char sub_11330(Entry *);
extern void sub_F3A78(Action *, Word) __attribute__((visibility("hidden")));
extern const float g_1001980C[];

void sub_F41C8(Action *a)
{
    if (sub_12B60(a->entry) > g_1001980C[a->step])
        sub_F3A78(a, a->step++);
    if (sub_11330(a->entry)) {
        Unit *u;
        Word i;
        a->step = 0;
        u = a->unit;
        i = pick_clip(u, 7, u->f5b4);
        if (i != -1)
            sub_11230(u->entry, &u->entry->model->clips[i], 0.0f, 1.0f, 0.1f);
    }
}
