/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D10F0 (disc)
 * Extent   : 0x000D10F0 .. 0x000D1198 (168 bytes, 42 instructions)
 * Callee   : `sub_D0E38`, at 0x000D0E38 (disc)
 * Callee   : `sub_D0B78`, at 0x000D0B78 (disc)
 * Callee   : `sub_D2818`, at 0x000D2818 (disc)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

typedef struct {
    void *actor;
    char pad4[28];
    Vec position;
} State;

extern unsigned char sub_D0E38(State *) LOCAL;
extern Vec sub_D0B78(State *) LOCAL;
extern void sub_D2818(void *, Vec *, const Vec *, int);
extern void sub_D2080(void *);

void sub_D10F0(State *s)
{
    if (!sub_D0E38(s)) {
        Vec v = sub_D0B78(s);
        sub_D2818(s->actor, &s->position, &v, 1);
    } else {
        sub_D2080(s->actor);
    }
}
