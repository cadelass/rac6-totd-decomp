/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CF438
 * Extent   : 0x000CF438 .. 0x000CF558 (288 bytes, 72 instructions)
 * Callee   : `sub_CF1B0`, at 0x000CF1B0 (disc)
 * Callee   : `sub_D2518`, at 0x000D2518 (disc)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008904B4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "camera.h"
extern void sub_CF1B0(unsigned long long) LOCAL;
extern void sub_D2518(Target *, unsigned long long, float, float, Vec);
extern void sub_D2080(Target *);

void sub_CF438(Camera *self)
{
    sub_CF1B0((unsigned)self);
    switch (self->phase.state) {
    case 1:
        sub_D2518(self->target, (unsigned)&self->offset, self->forward, self->up,
                  self->body->velocity);
        break;
    case 2: {
        Vec v;
        if (self->locked)
            v = self->aim;
        else
            v = self->body->velocity;
        sub_D2518(self->target, (unsigned)&self->offset, self->forward, self->up, v);
        break;
    }
    case 0:
    case 3:
    case 4:
        sub_D2080(self->target);
        break;
    }
}
