/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D1C10 (disc)
 * Extent   : 0x000D1C10 .. 0x000D1D50 (320 bytes, 80 instructions)
 * Callee   : `sub_138B0`, at 0x000138B0 (disc)
 * Callee   : `sub_12310`, at 0x00012310 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890524, 0x00890528, 0x0089052C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "actor.h"

typedef struct {
    char pad[80], field50[144];
    Handle handle;
    char padE8[136], field170[80];
    _Bool enabled;
    char pad1C1[63];
    float value;
} Object;

extern unsigned char sub_138B0(void *);
extern unsigned char sub_12310(void *, void *, Entry *, _Bool);

void sub_D1C10(Object *self)
{
    Entry *entry = lookup((HandleRef){self->handle});
    float value = self->value;
    self->enabled = sub_138B0(self->field170) ||
        sub_12310(self->field170, self->field50, entry, value > 0.0f);
}
