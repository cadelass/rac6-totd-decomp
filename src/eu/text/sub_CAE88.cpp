/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CAE88`
 * Address  : 0x000CAE88
 * Extent   : 0x000CAE88 .. 0x000CAFD0 (328 bytes, 82 instructions)
 * Callee   : `sub_CACE8`, at 0x000CACE8 (disc)
 * Global   : `g_10650288`, at 0x10650288 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008903E0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
extern "C" void sub_CACE8(User *, int) LOCAL;
extern "C" Handle g_10650288;
extern "C" void sub_CAE88(User *p, Handle user);
void sub_CAE88(User *p, Handle user)
{
    u8 i;
    for (i = 0; i < p->claim_count; i++) {
        if (p->claims[i].user == user) {
            p->claim_count--;
            sub_CACE8(p, p->claims[i].id);
            p->claims[i] = p->claims[p->claim_count];
            p->claims[p->claim_count].id = -1;
            p->claims[p->claim_count].user = g_10650288;
        }
    }
}
