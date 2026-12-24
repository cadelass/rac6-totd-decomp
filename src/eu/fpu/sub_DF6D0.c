/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DF6D0 (disc)
 * Extent   : 0x000DF6D0 .. 0x000DF7A8 (216 bytes, 54 instructions)
 * Callee   : `sub_DE6B8`, at 0x000DE6B8 (disc)
 * Callee   : `sub_DF1C0`, at 0x000DF1C0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890904 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "FPU.h"

typedef struct Source Source;
struct Source { float (**vtable)(Source *); };
typedef struct {
    char pad[16];
    Source *source;
    int state;
    char gap[80];
    float value, limit;
} Object;
extern _Bool sub_DE6B8(Object *) __attribute__((visibility("hidden")));
extern void sub_DF1C0(Object *, int) __attribute__((visibility("hidden")));

void sub_DF6D0(Object *self)
{
    self->state = 0;
    if (!sub_DE6B8(self)) {
        if (self->limit <= 0.0f)
            self->limit = self->source->vtable[32](self->source);
        float cap = self->limit * 0.9f;
        self->value = ppu_fsel(ppu_fsub(cap, self->value), self->value, cap);
        sub_DF1C0(self, 2);
    }
}
