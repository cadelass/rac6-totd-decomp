/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C8A08`
 * Address  : 0x000C8A08
 * Extent   : 0x000C8A08 .. 0x000C8BE4 (476 bytes, 119 instructions)
 * Callee   : `sub_13800`, at 0x00013800 (disc)
 * Callee   : `sub_107C0`, at 0x000107C0 (disc)
 * Callee   : `sub_11770`, at 0x00011770 (disc)
 * Callee   : `sub_12730`, at 0x00012730 (disc)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089032C, 0x00890344, 0x00890348, 0x0089034C, 0x00890354 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "mover.h"
extern "C" float sub_13800(Path *, int);
extern "C" float sub_11770(Path *, float, float, int, int);
extern "C" Vec sub_12730(Path *, float, int);
extern "C" void sub_C8A08(Mover *p);
void sub_C8A08(Mover *p)
{
    Path *path = path_at(p->path);
    float left = sub_13800(path, 1);
    float step = sub_107C0(0.0f, left, &p->velocity, p->rate * 0.5f, p->rate * 0.5f, p->rate, g_10731D00.step);
    p->along = sub_11770(path, p->along, step, 1, 0);
    Vec at = sub_12730(path, p->along, 1);
    Vec turn, d = subtract(at, p->pos);
    turn = p->leader->turn;
    d = sub_11AC0(&d, &turn);
    p->pos = at;
}
