/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DF998 (disc)
 * Extent   : 0x000DF998 .. 0x000DF9C0 (40 bytes, 10 instructions)
 * Callee   : `sub_DF828`, at 0x000DF828 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "df7f0.h"

extern void sub_DF828(Snapshot *) __attribute__((visibility("hidden")));

void sub_DF998(Snapshot *self)
{
    self->owner->record->field140 = self->saved140;
    sub_DF828(self);
}
