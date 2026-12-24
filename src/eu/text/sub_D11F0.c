/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D11F0 (disc)
 * Extent   : 0x000D11F0 .. 0x000D1388 (408 bytes, 102 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * The direction one of four numbers stands for: along the body's third axis,
 * against it, along its first axis, or against it.  Any other number gives
 * the third axis.  The names of the types and fields are provisional.
 */
#include "move.h"

typedef struct {
    Vec side, up, front;
} Frame;

typedef struct {
    void *actor;
    Frame *body;
    char pad8[56];
    int ahead, behind, right, left;
} State;

static inline Vec negate(const Vec *v)
{
    Vec r;
    r.x = -v->x;
    r.y = -v->y;
    r.z = -v->z;
    r.w = -v->w;
    return r;
}

static inline Vec front(const State *s) { return s->body->front; }
static inline Vec side(const State *s) { return s->body->side; }

Vec sub_D11F0(State *s, int id)
{
    if (id == s->ahead)
        return front(s);
    if (id == s->behind) {
        Vec v = front(s);
        return negate(&v);
    }
    if (id == s->right)
        return side(s);
    if (id == s->left) {
        Vec v = side(s);
        return negate(&v);
    }
    return front(s);
}
