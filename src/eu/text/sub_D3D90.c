/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D3D90 (disc)
 * Extent   : 0x000D3D90 .. 0x000D3DE8 (88 bytes, 22 instructions)
 * Callee   : `sub_D1C10`, at 0x000D1C10 (disc)
 * Callee   : `sub_D2CD0`, at 0x000D2CD0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

typedef struct {
    char pad[80];
    Vec position;
    char pad60[176];
    Body *body;
} Actor;

extern void sub_D1C10(Actor *);
extern void sub_D2CD0(Actor *);

void sub_D3D90(Actor *a)
{
    a->position = a->body->position;
    sub_D1C10(a);
    sub_D2CD0(a);
}
