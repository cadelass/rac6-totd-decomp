/*
 * Target   : EU (BCES00052)
 * Address  : 0x0004F310 (disc)
 * Extent   : 0x0004F310 .. 0x0004F398 (136 bytes, 34 instructions)
 * Callee   : `sub_4F040`, at 0x0004F040 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0088A1C0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Unit {
    char pad_0[0x73F];
    unsigned char index;
    char pad_740[0x18];
    float timer;
};

extern void sub_4F040(struct Unit *, int) __attribute__((visibility("hidden")));

void sub_4F310(struct Unit *self)
{
    if (self->timer > 0.25f) {
        sub_4F040(self, self->index + 2);
        self->index++;
        if (self->index > 3)
            self->index = 0;
    }
}
