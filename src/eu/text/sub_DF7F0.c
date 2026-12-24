/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DF7F0 (disc)
 * Extent   : 0x000DF7F0 .. 0x000DF824 (52 bytes, 13 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "df7f0.h"

void sub_DF7F0(Snapshot *self)
{
    self->saved30 = self->owner->record->field30;
    self->saved140 = self->owner->record->field140;
}
