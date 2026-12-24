/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_D6E80`
 * Address  : 0x000D6E80 (disc)
 * Extent   : 0x000D6E80 .. 0x000D6F44 (196 bytes, 49 instructions)
 * Callee   : `sub_127D0`, at 0x000127D0 (disc)
 * Callee   : `sub_10630`, at 0x00010630 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008906F8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * Starts the object where its entry is, and shows an effect on the entry.
 */
#include "mode.h"

struct Vec { float x, y, z, w; } __attribute__((aligned(16)));
struct Entry { char pad_0[0x30]; Vec position; };
struct Object {
    char pad_0[0x14];
    Entry *entry;
    char pad_18[0x48];
    Mode mode;
    char pad_6c[0x14];
    Vec start;
};
struct Effect {
    Entry *entry;
    char pad_4[12];
    Vec position, axes[3];
    char pad_50[0x14];
    int attached;
    char pad_68[24];
};
struct EffectKey { unsigned value; };

extern "C" {
void sub_127D0(Object *);
void sub_10630(Entry *, int);
void sub_137E0(Effect *, int);
void sub_11070(EffectKey *, Effect *);
void sub_D6E80(Object *self);
}

static inline EffectKey show(Object *self, int id)
{
    Effect effect;
    EffectKey key;
    sub_137E0(&effect, id);
    effect.entry = self->entry;
    effect.attached = 1;
    sub_11070(&key, &effect);
    return key;
}

void sub_D6E80(Object *self)
{
    sub_127D0(self);
    self->start = self->entry->position;
    sub_10630(self->entry, 0);
    show(self, 121);
    self->mode.set(0);
}
