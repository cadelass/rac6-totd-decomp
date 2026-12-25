/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_45E98`
 * Address  : 0x00045E98 (disc)
 * Extent   : 0x00045E98 .. 0x00045EF0 (88 bytes, 22 instructions)
 * Callee   : `sub_44F98`, at 0x00044F98 (disc)
 * Callee   : `sub_45C20`, at 0x00045C20 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

/* The last word is compiler section alignment, also present at 0x45EEC. */
extern void sub_44F98(char *, int) __attribute__((visibility("hidden")));
extern unsigned char sub_45C20(char *) __attribute__((visibility("hidden")));

void sub_45E98(char *self)
{
    if (!sub_45C20(self))
        sub_44F98(self, 14);
}
