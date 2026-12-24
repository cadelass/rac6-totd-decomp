/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D3A88`
 * Address  : 0x000D3A88 (disc)
 * Extent   : 0x000D3A88 .. 0x000D3CB0 (552 bytes, 138 instructions)
 * Callee   : `sub_D2140`, at 0x000D2140 (disc)
 * Callee   : `sub_11C90`, at 0x00011C90 (disc)
 * Callee   : `sub_13960`, at 0x00013960 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890570, 0x00890574 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Places the body, then works out the turn, the offset, the rate and the reach
 * of the motion.  The routines at 0x000D3680 and 0x000D4010 call `sub_D2140`
 * and make the same update through a second pointer, and read fields of their
 * own through the first: the update is taken to belong to a common base.
 * Not pure C evidence: the square root is the inline assembly of `FPU.h`.
 * The names of the types and fields are provisional.
 */
#include "FPU.h"
#include "../text/vec4.h"

typedef Vec4 Vec;
struct Body {
    char pad0[48];
    Vec position;
};

static inline Vec vec_sub(const Vec *a, const Vec *b)
{
    Vec r;
    r.x = a->x - b->x;
    r.y = a->y - b->y;
    r.z = a->z - b->z;
    r.w = a->w - b->w;
    return r;
}


struct Motion {
    char pad0[64];
    Vec direction, from;
    char pad60[96];
    Vec start;
    char padd0[28];
    bool limited;
    char paded[3];
    Vec to;
    char pad100[16];
    Body *body;
    char pad114[28];
    Vec delta;
    char pad140[16];
    Vec speed;
    float rate, reach;
    char pad168[40];
    Vec next_speed;
    char pad1a0[80];
    Vec held;
    float hold;
    char pad204[12];
    float next_rate;
};
struct Actor : Motion {};

extern "C" {
void sub_D2140(unsigned long long);
Vec sub_11C90(const Vec *, const Vec *);
void sub_13960(Body *);
void sub_D3A88(Actor *);
}

static inline float length(const Vec *v)
{
    return ppu_sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
}

static inline void prepare(Motion *a) { sub_D2140((unsigned)a); }

static inline void update(Motion *a)
{
    Vec d = vec_sub(&a->to, &a->start);
    d = sub_11C90(&d, &a->direction);
    float reach = length(&d);
    a->delta = vec_sub(&a->to, &a->from);
    a->rate = a->next_rate;
    a->reach = a->limited ? reach : 18446744073709551616.0f;
    a->speed = a->next_speed;
}

void sub_D3A88(Actor *a)
{
    prepare(a);
    if (a->hold > 0.0f)
        a->body->position = a->held;
    else
        a->body->position = a->to;
    update(a);
    sub_13960(a->body);
}
