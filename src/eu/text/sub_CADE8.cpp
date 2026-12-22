/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CADE8`
 * Address  : 0x000CADE8
 * Extent   : 0x000CADE8 .. 0x000CAE88 (160 bytes, 40 instructions)
 * Callee   : `sub_CAD40`, at 0x000CAD40 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
extern "C" void sub_CAD40(User *, int) LOCAL;
extern "C" void sub_CADE8(User *p, Handle user, int id);
void sub_CADE8(User *p, Handle user, int id)
{
    if (p->claim_count < 64) {
        sub_CAD40(p, id);
        p->claims[p->claim_count].user = user;
        p->claims[p->claim_count].id = id;
        p->claim_count++;
    }
}
