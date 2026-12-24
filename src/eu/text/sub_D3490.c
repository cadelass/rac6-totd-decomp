/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D3490 (disc)
 * Extent   : 0x000D3490 .. 0x000D3534 (164 bytes, 41 instructions)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890554 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "move.h"

typedef struct {
    char pad[64];
    Vec direction, from, to;
    char pad70[176];
    Vec delta;
    char pad130[16];
    Vec saved;
    char pad150[24];
    float time;
} Actor;

typedef struct {
    char pad[164];
    float step;
} Clock;

extern Clock g_10731D00;

void sub_D3490(Actor *a)
{
    a->time = g_10731D00.step;
    a->saved = a->direction;
    a->delta = vec_sub(&a->to, &a->from);
}
