/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E5698 (disc)
 * Extent   : 0x000E5698 .. 0x000E5830 (408 bytes, 102 instructions)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_CFB18`, at 0x000CFB18 (disc)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890A14 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "vec4.h"
typedef struct Owner Owner;
typedef struct { char pad[88]; int (*select)(Owner *, int); } Table;
struct Owner { Table *table; char pad4[596]; unsigned long long handle; };
typedef struct { char pad[48]; Vec4 position; } Node;
typedef struct { char pad[4]; Node *node; char pad8[8]; Owner *owner; char pad14[12]; char probe[1]; } State;
extern Vec4 sub_13310(unsigned long long *);
extern unsigned char sub_11190(unsigned long long *);
extern unsigned char sub_CFB18(char *);
extern _Bool sub_BEE18(Owner *, int, int);

static inline float distance_sq(const Vec4 *a, Vec4 b)
{
    float x = a->x - b.x;
    float y = a->y - b.y;
    float z = a->z - b.z;
    return x * x + y * y + z * z;
}

static inline _Bool activate(State *s, int id)
{
    int action = s->owner->table->select(s->owner, id);
    return sub_BEE18(s->owner, action, 1);
}

static inline _Bool moving(unsigned long long *h)
{
    return h && sub_11190(h);
}

int sub_E5698(State *s)
{
    Vec4 target = sub_13310(&s->owner->handle);
    if (distance_sq(&s->node->position, target) < 9.0f && activate(s, 8))
        return 1;
    if (!sub_CFB18(s->probe))
        return 0;
    if (moving(&s->owner->handle))
        return activate(s, 8);
    return activate(s, 7);
}
