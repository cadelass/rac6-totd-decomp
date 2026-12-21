/*
 * Target   : EU (BCES00052)
 * Address  : 0x00016E38
 * Extent   : 0x00016E38 .. 0x00016FC0 (392 bytes, 98 instructions)
 * Callee   : `sub_15EF8`, at 0x00015EF8 (disc)
 * Callee   : `sub_16D30`, at 0x00016D30 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "state.h"

extern unsigned char sub_15EF8(Selection *);
extern unsigned char sub_16D30(State *) LOCAL;
extern unsigned char sub_14C48(Owner *, int, int);

static inline unsigned char apply(State *self, int index)
{
    Owner *owner = self->owner;
    int id = owner->table->get(owner, index);
    return sub_14C48(self->owner, id, 1);
}

int sub_16E38(State *self)
{
    if (!sub_15EF8(&self->owner->selection) && apply(self, 1))
        return 1;
    if (self->count <= 2)
        return 0;
    _Bool ready = self->flag && sub_16D30(self);
    if (ready && apply(self, 8))
        return 1;
    return apply(self, 5);
}
