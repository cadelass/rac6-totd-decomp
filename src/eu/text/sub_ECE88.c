/*
 * Target   : EU (BCES00052)
 * Address  : 0x000ECE88 (disc)
 * Extent   : 0x000ECE88 .. 0x000ED048 (448 bytes, 112 instructions)
 * Callee   : `sub_11AC0`, at 0x00011AC0 (disc)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890C0C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "vec4.h"
typedef struct Owner Owner;
typedef struct { char pad[88]; int (*select)(Owner *, int); } Table;
struct Owner { Table *table; char pad4[596]; unsigned long long handle; };
typedef struct { char pad[16]; Vec4 turn; char pad20[16]; Vec4 position; } Node;
typedef struct {
    char pad[4]; Node *node; char pad8[8]; Owner *owner;
    char pad14[0x80 - 0x14]; Vec4 goal;
    char pad90[0xf2 - 0x90]; unsigned char ff2;
} State;
extern Vec4 sub_11AC0(const Vec4 *, const Vec4 *);
extern unsigned char sub_11190(unsigned long long *);
extern _Bool sub_BEE18(Owner *, int, int);

static inline Vec4 subtract(const Vec4 *a, const Vec4 *b)
{
    return (Vec4){a->x-b->x, a->y-b->y, a->z-b->z, a->w-b->w};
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

int sub_ECE88(State *s)
{
    Vec4 turn, d;
    _Bool result = 0;
    d = subtract(&s->goal, &s->node->position);
    turn = s->node->turn;
    d = sub_11AC0(&d, &turn);
    float square = d.x * d.x + d.y * d.y + d.z * d.z;
    if (!s->ff2 && square < 0.15f) {
        if (moving(&s->owner->handle))
            result = activate(s, 13);
        else
            result = sub_BEE18(s->owner, 995, 1);
    }
    return result;
}
