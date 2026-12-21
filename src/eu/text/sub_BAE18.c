/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BAE18
 * Extent   : 0x000BAE18 .. 0x000BAEA8 (144 bytes, 36 instructions)
 * Callee   : `sub_BB1C8`, at 0x000BB1C8 (disc)
 * Callee   : `sub_BA0D8`, at 0x000BA0D8 (disc)
 * Callee   : `sub_12BB0`, at 0x00012BB0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

extern void sub_BB1C8(char *, int, struct Vec4 *, int);
extern unsigned char sub_BA0D8(char *) __attribute__((visibility("hidden")));
extern void sub_12BB0(char *, char *, int);

unsigned char sub_BAE18(int p0, int p1, struct Vec4 p2, char *p3)
{
    char buf[128];
    unsigned char r;
    sub_BB1C8(buf, p0, &p2, p1);
    r = sub_BA0D8(buf);
    if (p3 != 0) {
        sub_12BB0(p3, buf, 128);
    }
    return r;
}
