/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BA538
 * Extent   : 0x000BA538 .. 0x000BA584 (76 bytes, 19 instructions)
 * Callee   : `sub_BB6A8`, at 0x000BB6A8 (disc)
 * Callee   : `sub_BA0D8`, at 0x000BA0D8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void sub_BB6A8(char *, int, int);
extern unsigned char sub_BA0D8(char *) __attribute__((visibility("hidden")));

unsigned char sub_BA538(int p0, int p1)
{
    char buf[128];
    sub_BB6A8(buf, p0, p1);
    return sub_BA0D8(buf);
}
