/*
 * Target   : EU (BCES00052)
 * Address  : 0x0004B0E8 (disc)
 * Extent   : 0x0004B0E8 .. 0x0004B1D8 (240 bytes, 60 instructions)
 * Callee   : `sub_44390`, at 0x00044390 (disc)
 * Callee   : `sub_48B48`, at 0x00048B48 (disc)
 * Callee   : `sub_4ADD8`, at 0x0004ADD8 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088A020, 0x0088A100, 0x0088A104 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * Dispatches on the state: each state fires its own set of emitters, state
 * 103 only until the timer reaches 0.7.  Names and layouts are provisional.
 */

struct Self {
    char pad_0[0x4a4];
    int state;
    float timer;
};

extern void sub_44390(unsigned long long) __attribute__((visibility("hidden")));
extern void sub_48B48(unsigned long long, int, float, float)
    __attribute__((visibility("hidden")));
extern void sub_4ADD8(unsigned long long, int)
    __attribute__((visibility("hidden")));

void sub_4B0E8(struct Self *self)
{
    switch (self->state) {
    case 6:
        sub_44390((unsigned int)self);
        break;
    case 103:
        if (!(self->timer < 0.7f))
            break;
    case 41:
        sub_48B48((unsigned int)self, 7, 10.0f, 8.0f);
        break;
    case 11:
    case 12:
        if (self->state == 12) {
            sub_4ADD8((unsigned int)self, 7);
            sub_4ADD8((unsigned int)self, 6);
        } else {
            sub_4ADD8((unsigned int)self, 5);
            sub_4ADD8((unsigned int)self, 8);
        }
        break;
    }
}
