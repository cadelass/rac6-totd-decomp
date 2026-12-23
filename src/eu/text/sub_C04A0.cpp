/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_C04A0`
 * Address  : 0x000C04A0
 * Extent   : 0x000C04A0 .. 0x000C0760 (704 bytes, 176 instructions)
 * Callee   : `sub_14180`, at 0x00014180 (disc)
 * Callee   : `sub_13D30`, at 0x00013D30 (disc)
 * Callee   : `sub_11D70`, at 0x00011D70 (disc)
 * Callee   : `sub_11FE0`, at 0x00011FE0 (disc)
 * Callee   : `sub_11D00`, at 0x00011D00 (disc)
 * Callee   : `sub_12AE0`, at 0x00012AE0 (disc)
 * Callee   : `sub_11140`, at 0x00011140 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089019C, 0x008901A0, 0x008901A4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Hands an actor's node to `sub_11D00` with a vector taken from the node's
 * shape, scaled by 0.25, or zero when it has none.  Then gives the
 * nodes of the resulting group the byte at 0x170 of the actor's own node,
 * and closes the group.
 *
 * The second float of `sub_11D00` takes the parameter slot at 0x98 and is
 * passed in f2 alone, so the callers leave that slot unwritten.  The callee
 * reads f1 and f2, the slot at 0x90 as a byte, and returns its counter; the
 * count is not used here.
 * The names of the types, fields and parameters are provisional.
 */

#include "vec4.h"

struct Shape;
struct ShapeData;
struct ShapePart;

struct Node {
    char pad0[0x30];
    Vec4 position;
    char pad40[0x24];
    unsigned key;
    char pad68[0x60];
    Shape *shape;
    char padcc[0xa4];
    unsigned char f_170;
    char pad171[0xf];
};

struct Pool {
    Node *nodes;
    char pad4[12];
    unsigned last;
};

struct Actor {
    char pad0[0x14];
    Node *node;
    char pad18[0x190];
    unsigned flags;
    char pad1ac[0x3bc];
    float f_568;
};

extern "C" {
extern Pool g_1064FC80;
ShapeData *sub_14180(Shape *);
ShapePart *sub_13D30(ShapeData *, int);
const Vec4 *sub_11D70(ShapePart *);
unsigned short sub_11FE0(unsigned short);
int sub_11D00(Node *, Vec4, float, Vec4, unsigned, unsigned, int, unsigned,
              bool, float, int);
unsigned sub_12AE0(unsigned short, unsigned **);
void sub_11140(unsigned short);
void sub_C04A0(Actor *, unsigned, unsigned);
}

static inline Node *lookup(unsigned key)
{
    unsigned index = key & 0xFFFF;
    if (index > g_1064FC80.last)
        return 0;
    Node *n = &g_1064FC80.nodes[index];
    int mask = (int)((n->key - key) | (key - n->key)) >> 31;
    return (Node *)((unsigned)n & ~mask);
}

void sub_C04A0(Actor *actor, unsigned first, unsigned last)
{
    unsigned kind = (actor->flags & 0x8290) ? 1
                  : (actor->flags & 0x20400) ? 3 : 0;

    float x = 0.0f, y = 0.0f, z = 0.0f, w = 0.0f;
    if (actor->node->shape && sub_14180(actor->node->shape)) {
        Vec4 part = *sub_11D70(sub_13D30(sub_14180(actor->node->shape), 0));
        x = part.x * 0.25f;
        y = part.y * 0.25f;
        z = part.z * 0.25f;
        w = part.w * 0.25f;
    }
    Vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;

    int group = sub_11FE0(last - first + 1);
    sub_11D00(actor->node, v, 15.0f, actor->node->position, first, last,
              group, kind, true, actor->f_568, 0);

    unsigned *keys;
    unsigned count = sub_12AE0(group, &keys);
    for (unsigned i = 0; i < count; i++) {
        Node *n = lookup(keys[i]);
        if (n)
            n->f_170 = actor->node->f_170;
    }
    sub_11140(group);
}
