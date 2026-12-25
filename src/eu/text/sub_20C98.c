/*
 * Target   : EU (BCES00052)
 * Address  : 0x00020C98 (disc)
 * Extent   : 0x00020C98 .. 0x00020D20 (136 bytes, 34 instructions)
 * Callee   : `sub_20690`, at 0x00020690 (disc)
 * Global   : `g_10000000`, at 0x10000000 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888428, 0x0088842C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef struct {
    char pad[0x5d0];
    unsigned char step;
} Self;

extern float g_10000000[];
extern void sub_20690(Self *, void *, int) __attribute__((visibility("hidden")));

void sub_20C98(Self *self, float time, void *p)
{
    if (time == 0.0f)
        self->step = 0;
    if (g_10000000[self->step] < time) {
        if (self->step == 0)
            sub_20690(self, p, 0);
        self->step++;
    }
}
