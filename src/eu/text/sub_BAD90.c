/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BAD90
 * Extent   : 0x000BAD90 .. 0x000BAE14 (132 bytes, 33 instructions)
 * Callee   : `sub_BB6A8`, at 0x000BB6A8 (disc)
 * Callee   : `sub_BA0D8`, at 0x000BA0D8 (disc)
 * Callee   : `sub_12BB0`, at 0x00012BB0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void sub_BB6A8(char *, int, int);
extern unsigned char sub_BA0D8(char *) __attribute__((visibility("hidden")));
extern void sub_12BB0(char *, char *, int);

unsigned char sub_BAD90(int p0, int p1, char *p2)
{
    char buf[128];
    unsigned char r;
    sub_BB6A8(buf, p0, p1);
    r = sub_BA0D8(buf);
    if (p2 != 0) {
        sub_12BB0(p2, buf, 128);
    }
    return r;
}
