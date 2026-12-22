/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C8798`
 * Address  : 0x000C8798
 * Extent   : 0x000C8798 .. 0x000C8A08 (624 bytes, 156 instructions)
 * Callee   : `sub_12EE0`, at 0x00012EE0 (disc)
 * Callee   : `sub_107C0`, at 0x000107C0 (disc)
 * Callee   : `sub_12800`, at 0x00012800 (disc)
 * Callee   : `sub_12170`, at 0x00012170 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089032C, 0x00890344, 0x00890348, 0x0089034C, 0x00890350,
 *            0x00890354 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "mover.h"
extern "C" float sub_12EE0(Path *, float, int);
extern "C" float sub_12800(Path *, float, float, int, int);
extern "C" void sub_C8798(Mover *p);
void sub_C8798(Mover *p)
{
    Path *path = path_at(p->path);
    float left = sub_12EE0(path, p->along, 0);
    if (left < 0.0002f) {
        p->mode.set(2);
        return;
    }
    float step = sub_107C0(0.0f, left, &p->velocity, p->rate * 0.5f, p->rate * 0.5f, p->rate, g_10731D00.step);
    p->along = sub_12800(path, p->along, step, 0, 0);
    Vec at = sub_12170(path, p->along);
    Vec turn, d;
    d = subtract(at, p->pos);
    turn = p->leader->turn;
    d = sub_11AC0(&d, &turn);
    add(p->pos, d);
}
