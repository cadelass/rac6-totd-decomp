/*
 * Target   : EU (BCES00052)
 * Address  : 0x00021858 (disc)
 * Extent   : 0x00021858 .. 0x000218E0 (136 bytes, 34 instructions)
 * Callee   : `sub_21250`, at 0x00021250 (disc)
 * Global   : `g_10000008`, at 0x10000008 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088849C, 0x008884A0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef struct {
    char pad[0x5d0];
    unsigned char step;
} Self;

extern float g_10000008[];
extern void sub_21250(Self *, void *, int) __attribute__((visibility("hidden")));

void sub_21858(Self *self, float time, void *p)
{
    if (time == 0.0f)
        self->step = 0;
    if (g_10000008[self->step] < time) {
        if (self->step == 0)
            sub_21250(self, p, 0);
        self->step++;
    }
}
