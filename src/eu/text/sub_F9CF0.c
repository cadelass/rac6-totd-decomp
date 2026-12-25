/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F9CF0 (disc)
 * Extent   : 0x000F9CF0 .. 0x000F9DD0 (224 bytes, 56 instructions)
 * Callee   : `sub_E4C18`, at 0x000E4C18 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor_bounds.h"

typedef struct {
    char pad[16];
    Body *body;
} State;

typedef struct {
    char pad[40];
    unsigned flags;
} Flags;

extern void sub_E4C18(State *);

void sub_F9CF0(State *s)
{
    sub_E4C18(s);
    Body *body = s->body;
    aim(body, &body->f_580, 0);
    Flags *f = (Flags *)((char *)s->body + 480);
    f->flags &= ~2u;
}
