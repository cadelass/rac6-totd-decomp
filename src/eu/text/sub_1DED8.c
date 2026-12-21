/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001DED8
 * Extent   : 0x0001DED8 .. 0x0001DF24 (76 bytes, 19 instructions)
 * Callee   : `sub_1DC30`, at 0x0001DC30 (disc)
 * Callee   : `sub_1DD50`, at 0x0001DD50 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern unsigned char sub_1DC30(char *)
    __attribute__((visibility("hidden")));
extern unsigned char sub_1DD50(char *)
    __attribute__((visibility("hidden")));

int sub_1DED8(char *p0)
{
    unsigned char r = 1;
    if (!sub_1DC30(p0))
        r = sub_1DD50(p0);
    return r;
}
