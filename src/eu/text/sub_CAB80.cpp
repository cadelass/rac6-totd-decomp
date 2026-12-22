/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CAB80`
 * Address  : 0x000CAB80
 * Extent   : 0x000CAB80 .. 0x000CAC10 (144 bytes, 36 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
extern "C" int sub_CAB80(User *p, Actor *a);
int sub_CAB80(User *p, Actor *a)
{
    Handle user = a->body->handle;
    u8 i;
    for (i = 0; i < p->claim_count; i++)
        if (p->claims[i].user == user)
            return p->claims[i].id;
    return -1;
}
