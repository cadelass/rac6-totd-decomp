/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D7E40`
 * Address  : 0x000D7E40 (disc)
 * Extent   : 0x000D7E40 .. 0x000D7EF8 (184 bytes, 46 instructions)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890750 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Starts the object: one mode when its unit has a target, another when not.
 */
#include "mode.h"

struct Reference { unsigned long long handle; };
struct Unit {
    char pad_0[0x258];
    Reference target;
};
struct Object {
    char pad_0[0x10];
    Unit *unit;
    Mode mode;
    char pad_20[4];
    bool started;
};
extern "C" unsigned char sub_11190(Reference *);

static inline bool valid(Reference *reference)
{
    return reference && sub_11190(reference);
}

extern "C" void sub_D7E40(Object *self);
void sub_D7E40(Object *self)
{
    if (valid(&self->unit->target))
        self->mode.set(1);
    else
        self->mode.set(2);
    self->started = true;
}
