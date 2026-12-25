/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E6CB8 (disc)
 * Extent   : 0x000E6CB8 .. 0x000E6EC8 (528 bytes, 132 instructions)
 * Callee   : `sub_119A0`, at 0x000119A0 (disc)
 * Callee   : `sub_13F50`, at 0x00013F50 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890A74, 0x00890A78, 0x00890A7C, 0x00890A80, 0x00890A84, 0x00890A88, 0x00890A8C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "move.h"
typedef struct { char gap[20]; Body *body; } Unit;
typedef struct { void *table; Body *node; char gap[8]; Unit *unit; } Actor;
extern unsigned g_106755B0;
extern int sub_119A0(Body *);
extern void sub_13F50(float *, float *, float);

static inline unsigned next(void)
{
    unsigned v = g_106755B0 * 214013u + 2531011u;
    g_106755B0 = v >> 1;
    return v;
}

static inline float random_unit(void)
{
    return (next() >> 8) * 5.9604645e-08f;
}

static inline Vec offset(const Vec *p, float x, float y, float z, float length)
{
    Vec out;
    out.x = p->x + length*x;
    out.y = p->y + length*y;
    out.z = p->z + length*z;
    out.w = p->w + 0.0f;
    return out;
}

void sub_E6CB8(Actor *a)
{
    if (sub_119A0(a->node) != 26) {
        float length = random_unit() * 0.1f + 0.0f;
        long long angle = (int)((next() >> 1) & 4095) - 2048;
        float elevation = random_unit();
        float s, c, t, u;
        sub_13F50(&s, &c, angle * 3.14159274f * 0.00048828125f);
        sub_13F50(&t, &u, elevation * 3.14159274f - 1.57079637f);
        Vec *p = &a->node->position;
        a->unit->body->position = offset(p, u*s, t, u*c, length);
    }
}
