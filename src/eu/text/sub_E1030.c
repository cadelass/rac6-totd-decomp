/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E1030 (disc)
 * Extent   : 0x000E1030 .. 0x000E109C (108 bytes, 27 instructions)
 * Callee   : `sub_E0B20`, at 0x000E0B20 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_D1A48`, at 0x000D1A48 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "vec4.h"
typedef struct { char pad[0x258]; unsigned long long handle; } Unit;
typedef struct { char pad[48]; Vec4 position; } Object;
typedef struct { char pad[16]; Unit *unit; char pad14[12]; Object object; } Action;
extern void sub_E0B20(Action *) __attribute__((visibility("hidden")));
extern Vec4 sub_13310(unsigned long long *);
extern void sub_D1A48(Object *);

void sub_E1030(Action *a)
{
    Vec4 v;
    Object *o;
    sub_E0B20(a);
    v = sub_13310(&a->unit->handle);
    o = &a->object;
    o->position = v;
    sub_D1A48(o);
}
