/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F9B10 (disc)
 * Extent   : 0x000F9B10 .. 0x000F9BB8 (168 bytes, 42 instructions)
 * Callee   : `sub_E4DC0`, at 0x000E4DC0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890F10, 0x00890F14 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"
typedef struct {
    char pad[16];
    Body *body;
    char pad14[44];
    BodyPosition point;
    char pad50[32];
    float value;
} State;

extern unsigned char sub_E4DC0(State *);

static inline float distance_sq(BodyPosition point, BodyPosition *p)
{
    float x = point.x - p->x, z = point.z - p->z;
    return x*x + z*z;
}

int sub_F9B10(State *s)
{
    float d = distance_sq(s->point, &s->body->moby->position);
    if (s->value == 0.0f || d < 1.0f)
        return sub_E4DC0(s);
    return 0;
}
