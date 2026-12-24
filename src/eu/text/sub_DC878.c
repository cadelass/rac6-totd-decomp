/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DC878 (disc)
 * Extent   : 0x000DC878 .. 0x000DC89C (36 bytes, 9 instructions)
 * Callee   : `sub_DC390`, at 0x000DC390 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
extern _Bool sub_DC390(void *) __attribute__((visibility("hidden")));

int sub_DC878(void *self)
{
    return sub_DC390(self);
}
