/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C8660`
 * Address  : 0x000C8660
 * Extent   : 0x000C8660 .. 0x000C8798 (312 bytes, 78 instructions)
 * Callee   : `sub_12170`, at 0x00012170 (disc)
 * Callee   : `sub_C8580`, at 0x000C8580 (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089032C, 0x00890344, 0x00890348 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "mover.h"
struct Owner { char pad_0[72]; Handle handle; };
extern "C" void sub_C8580(Mover *, int) LOCAL;
static inline Vec zero() { Vec v; v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f; return v; }
extern "C" void sub_C8660(Mover *p, Leader *leader, Owner *owner, int f_8c);
void sub_C8660(Mover *p, Leader *leader, Owner *owner, int f_8c)
{
    p->leader = leader;
    if (owner)
        p->owner = owner->handle;
    p->f_8c = f_8c;
    p->from = zero();
    Path *path = path_at(p->path);
    if (path)
        p->pos = sub_12170(path, 0.0f);
    sub_C8580(p, 1);
    p->f_20 = 0;
    p->speed = zero();
    p->sound = -1;
    p->active = false;
}
