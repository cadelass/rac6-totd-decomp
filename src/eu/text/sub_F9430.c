/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F9430 (disc)
 * Extent   : 0x000F9430 .. 0x000F9668 (568 bytes, 142 instructions)
 * Callee   : `sub_F8FB8`, at 0x000F8FB8 (disc)
 * Callee   : `sub_134F0`, at 0x000134F0 (disc)
 * Callee   : `sub_D0AB0`, at 0x000D0AB0 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890EE8, 0x00890EEC, 0x00890EF4, 0x00890EF8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "motion_f90f0.h"
typedef struct { unsigned field0; float delay; unsigned value; void *entry; Vec target; } Config;
extern Config *sub_F8FB8(State *) __attribute__((visibility("hidden")));
extern unsigned char sub_134F0(void *, float, float);
extern void sub_D0AB0(Motion *, AimTarget *, float, float, float);

static inline Vec axis(float y)
{
    Vec v;
    v.x = 0;
    v.y = y;
    v.z = 0;
    v.w = 0;
    return v;
}

void sub_F9430(State *s)
{
    Body *body = s->body;
    aim(body, &body->f_580, 0);
    Config *c = sub_F8FB8(s);
    s->fieldac = c->field0;
    s->delay = c->delay;
    s->value = c->value;
    s->entry = c->entry;
    s->target = c->target;
    if (s->entry) {
        s->enabled = sub_134F0(s->entry, 0, 1);
        Motion *m = &s->motion;
        sub_D0AB0(m, s->body->target, 0, 1, 0.05f);
        m->value = s->value;
        m->entry = s->entry;
        m->enabled = s->enabled != 0;
        m->axis = axis(1);
        m->active = 1;
        change(&s->phase, 4);
    } else
        change(&s->phase, 3);
}
