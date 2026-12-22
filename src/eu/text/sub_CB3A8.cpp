/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_CB3A8`
 * Address  : 0x000CB3A8
 * Extent   : 0x000CB3A8 .. 0x000CB448 (160 bytes, 40 instructions)
 * Callee   : `sub_CAE88`, at 0x000CAE88 (disc)
 * Callee   : `sub_CADE8`, at 0x000CADE8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#include "user.h"
extern "C" void sub_CAE88(User *, Handle) LOCAL;
extern "C" void sub_CADE8(User *, Handle, int) LOCAL;
extern "C" int sub_CB3A8(User *p, Actor *a, Vec pos);
int sub_CB3A8(User *p, Actor *a, Vec pos)
{
    int id = p->table->choose(p, a, pos);
    if (id != -1) {
        Handle user = a->body->handle;
        sub_CAE88(p, user);
        sub_CADE8(p, user, id);
    }
    return id;
}
