/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001FDF8
 * Extent   : 0x0001FDF8 .. 0x0001FE38 (64 bytes, 16 instructions)
 * Callee   : `sub_1FC30`, at 0x0001FC30 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00888370 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct Clock {
    char pad_0[0xd0];
    unsigned f_d0;
};

struct Object {
    char pad_0[0xa4];
    int f_a4;
};

extern struct Clock g_10731D00;

extern void sub_1FC30(struct Object *) __attribute__((visibility("hidden")));

void sub_1FDF8(struct Object *p0)
{
    if (p0->f_a4 == 2 && g_10731D00.f_d0 % 6 == 0)
        sub_1FC30(p0);
}
