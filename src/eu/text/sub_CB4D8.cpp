/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB4D8`
 * Address  : 0x000CB4D8
 * Extent   : 0x000CB4D8 .. 0x000CB514 (60 bytes, 15 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "duel.h"
extern "C" unsigned sub_CB4D8(Duel *p, Node *n);
unsigned sub_CB4D8(Duel *p, Node *n)
{
    Handle h = n->handle;
    if (p->parties[0].self == h)
        return 0;
    return p->parties[1].self == h ? 1 : -1;
}
