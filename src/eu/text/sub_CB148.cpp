/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB148`
 * Address  : 0x000CB148
 * Extent   : 0x000CB148 .. 0x000CB290 (328 bytes, 82 instructions)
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
extern "C" void sub_CB148(User *p, int id);
void sub_CB148(User *p, int id)
{
    u8 i;
    for (i = 0; i < p->claim_count; i++) {
        if (p->claims[i].id == id) {
            p->claim_count--;
            sub_CACE8(p, p->claims[i].id);
            p->claims[i] = p->claims[p->claim_count];
            p->claims[p->claim_count].id = -1;
            p->claims[p->claim_count].user = g_10650288;
        }
    }
}
