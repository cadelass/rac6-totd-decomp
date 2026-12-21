/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001E050
 * Extent   : 0x0001E050 .. 0x0001E0B8 (104 bytes, 26 instructions)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

extern unsigned char sub_BEE18(char *, int, int);

int sub_1E050(char *p0)
{
    unsigned char v = *(const unsigned char *)(p0 + 0x864);
    _Bool a = v == 0x6B;
    if (a || v == 0x6C)
        return sub_BEE18(p0, 0x49E, 1);
    return 0;
}
