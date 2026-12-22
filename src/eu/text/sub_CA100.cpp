/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CA100`
 * Address  : 0x000CA100
 * Extent   : 0x000CA100 .. 0x000CA1C0 (192 bytes, 48 instructions)
 * Callee   : `sub_13C20`, at 0x00013C20 (disc)
 * Callee   : `sub_13C70`, at 0x00013C70 (disc)
 * Callee   : `sub_128E0`, at 0x000128E0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "places.h"
extern "C" void sub_CA100(Places *p, unsigned node, signed char n);
void sub_CA100(Places *p, unsigned node, signed char n)
{
    if (!sub_13C20(&p->tickets)) {
        Ticket *t = sub_13C70(&p->tickets);
        do {
            Ticket *next = t->next;
            if (t->node == node) {
                n--;
                sub_128E0(&p->tickets, t);
            }
            t = next;
        } while (t && n);
    }
}
