/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E4190 (disc)
 * Extent   : 0x000E4190 .. 0x000E41EC (92 bytes, 23 instructions)
 * Callee   : `sub_D2818`, at 0x000D2818 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "vec4.h"
typedef struct { char pad[32]; Vec4 point; } Node;
typedef struct { char pad[0x550]; unsigned int chaser; } Unit;
typedef struct { void *f0; Node *node; void *f8, *fc; Unit *unit; char pad14[28]; Vec4 position; } Object;
extern void sub_D2818(unsigned int, Vec4 *, const Vec4 *, int);

void sub_E4190(Object *o)
{
    Unit *u = o->unit;
    Vec4 point = o->node->point;
    if (u->chaser)
        sub_D2818(u->chaser, &o->position, &point, 1);
}
