/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BF5E0
 * Extent   : 0x000BF5E0 .. 0x000BF63C (92 bytes, 23 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct Sub {
    char pad[0x34];
    float f_34;
};

struct Obj {
    void (**vtable)(struct Obj *);
    char pad_04[0x10];
    struct Sub *f_14;
    char pad_18[0x55C];
    float f_574;
};

void sub_BF5E0(struct Obj *p0, float p1)
{
    if (p0->f_574 - p0->f_14->f_34 > p1) {
        p0->vtable[0x70 / 4](p0);
    }
}
