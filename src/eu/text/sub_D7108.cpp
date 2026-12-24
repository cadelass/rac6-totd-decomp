/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D7108`
 * Address  : 0x000D7108 (disc)
 * Extent   : 0x000D7108 .. 0x000D7348 (576 bytes, 144 instructions)
 * Callee   : `sub_11A00`, at 0x00011A00 (disc)
 * Callee   : `sub_116A0`, at 0x000116A0 (disc)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Callee   : `sub_105B0`, at 0x000105B0 (disc)
 * Callee   : `sub_BBAB8`, at 0x000BBAB8 (disc)
 * Callee   : `sub_BBB48`, at 0x000BBB48 (disc)
 * Callee   : `sub_BB9A8`, at 0x000BB9A8 (disc)
 * Callee   : `sub_BAE18`, at 0x000BAE18 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008906F8, 0x00890708 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * The names of the types and fields are provisional.
 */
#include "react.h"
#include "phase.h"

struct Part {
    char pad0[120];
    unsigned char flags;
};
struct Found {
    char pad0[80];
    Part *part;
};
struct Seeker : Owner {
    char pad18[60];
    float amount;
    char pad58[4];
    Key found;
    Phase phase;
    Key effect;
};

extern "C" {
Found *sub_11A00(Key);
void sub_116A0(Node *, int);
void sub_103E0(Key *, int);
Node *sub_105B0(Part *);
unsigned char sub_BAE18(Node *, Reaction *, Vec4, void *);
void sub_D7108(Seeker *);
}

static inline Vec4 subtract(const Vec4 &a, const Vec4 &b)
{
    Vec4 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    r.w = a.w - b.w;
    return r;
}

void sub_D7108(Seeker *self)
{
    Found *found = sub_11A00(self->found);
    if (!found)
        return;
    sub_116A0(self->node, 0);
    sub_103E0(&self->effect, 0);
    show_effect(self, 49);
    Node *target = sub_105B0(found->part);
    if (target && (found->part->flags & 15)) {
        Vec4 away = subtract(target->position, self->node->position);
        Reaction reaction;
        sub_BBAB8(&reaction);
        sub_BBB48(&reaction, self->node, 1);
        sub_BB9A8(&reaction, self->amount, 1, 0, 2, 0.0f);
        sub_BAE18(target, &reaction, away, 0);
        self->phase.set(2);
    } else {
        self->phase.set(1);
    }
}
