/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3FFF8`
 * Address  : 0x0003FFF8 (disc)
 * Extent   : 0x0003FFF8 .. 0x00040024 (44 bytes, 11 instructions)
 * Callee   : `sub_3EF88`, at 0x0003EF88 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_3EF88(char *, int) __attribute__((visibility("hidden")));

typedef struct { char pad[1108]; unsigned :26; unsigned active:1; unsigned pending:1; } State;
void sub_3FFF8(State *p)
{
    if (p->active) {
        p->pending = 0;
        sub_3EF88((char *)p,26);
    }
}
