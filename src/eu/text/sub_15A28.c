/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015A28
 * Extent   : 0x00015A28 .. 0x00015B08 (224 bytes, 56 instructions)
 * Callee   : `sub_15870`, at 0x00015870 (disc)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_13310`, at 0x00013310 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

#include "records.h"

extern Record sub_15870(const Selection *) LOCAL;
extern unsigned char sub_11190(Record *);
extern Vec sub_13310(Record *);

static inline Vec zero(void)
{
    Vec v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 0.0f;
    return v;
}

Vec sub_15A28(const Selection *self)
{
    Record r = sub_15870(self);
    return sub_11190(&r) ? sub_13310(&r) : zero();
}
