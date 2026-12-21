/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015EF8
 * Extent   : 0x00015EF8 .. 0x00015F28 (48 bytes, 12 instructions)
 * Callee   : `sub_15B08`, at 0x00015B08 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

#include "records.h"

extern unsigned char sub_15B08(Selection *, Handle) LOCAL;

unsigned char sub_15EF8(Selection *self)
{
    return sub_15B08(self, self->record.handle);
}
