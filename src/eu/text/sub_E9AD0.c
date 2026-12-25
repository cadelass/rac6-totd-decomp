/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E9AD0 (disc)
 * Extent   : 0x000E9AD0 .. 0x000E9B88 (184 bytes, 46 instructions)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Callee   : `sub_D2518`, at 0x000D2518 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890B24 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct { float v[4]; } __attribute__((aligned(16))) Vec;
typedef struct { char pad[1360]; void *object; } Unit;

typedef struct {
    char pad[16];
    Unit *unit;
    unsigned mode;
    Vec position, target;
    float f40, value;
} Action;
extern void sub_D2080(void *);
extern void sub_D2518(void *, Vec *, float, float, Vec);

static inline void update(void *obj, Vec *target, float value, float t, Vec position)
{
    if (obj)
        sub_D2518(obj, target, value, t, position);
}

void sub_E9AD0(Action *a)
{
    switch (a->mode) {
    case 1:
        update(a->unit->object, &a->target, a->value, 0.0f, a->position);
        break;
    case 0:
    case 2:
    case 3:
        if (a->unit->object)
            sub_D2080(a->unit->object);
        break;
    }
}
