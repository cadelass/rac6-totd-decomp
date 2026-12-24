/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D09F8 (disc)
 * Extent   : 0x000D09F8 .. 0x000D0AB0 (184 bytes, 46 instructions)
 * Callee   : `sub_CFB18`, at 0x000CFB18 (disc)
 * Callee   : `sub_CFE90`, at 0x000CFE90 (disc)
 * Callee   : `sub_D0230`, at 0x000D0230 (disc)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Callee   : `sub_D0058`, at 0x000D0058 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

typedef struct {
    char pad[464];
    float rate;
} Actor;

typedef struct {
    Actor *actor;
    char pad4[40];
    float rate;
    char pad30[65];
    _Bool fixed, lead;
} Shot;

extern unsigned char sub_CFB18(Shot *) LOCAL;
extern void sub_D0230(Shot *) LOCAL;
extern void sub_CFE90(Shot *) LOCAL;
extern void sub_D0058(Shot *) LOCAL;
extern void sub_D2080(Actor *);

void sub_D09F8(Shot *s)
{
    if (sub_CFB18(s)) {
        sub_D2080(s->actor);
        return;
    }
    if (s->fixed)
        sub_D0230(s);
    else if (s->lead)
        sub_CFE90(s);
    else
        sub_D0058(s);
    s->actor->rate = s->rate;
}
