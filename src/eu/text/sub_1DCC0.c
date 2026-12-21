/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001DCC0
 * Extent   : 0x0001DCC0 .. 0x0001DD50 (144 bytes, 36 instructions)
 * Callee   : `sub_1DB48`, at 0x0001DB48 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008882D0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

extern unsigned char sub_1DB48(char *, float)
    __attribute__((visibility("hidden")));
extern unsigned char sub_BEE18(char *, int, int);

int sub_1DCC0(char *p0)
{
    _Bool c = *(char *const *)(p0 + 0x5C4) != 0 && !sub_1DB48(p0, 1.5f);
    if (!c)
        return 0;
    return sub_BEE18(p0, 0x498, 1);
}
