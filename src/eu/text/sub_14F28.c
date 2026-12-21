/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014F28
 * Extent   : 0x00014F28 .. 0x00014F9C (116 bytes, 29 instructions)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_14D88`, at 0x00014D88 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

extern char *sub_10550(char *);
extern _Bool sub_14D88(char *) __attribute__((visibility("hidden")));

void sub_14F28(char *p0)
{
    if (!sub_14D88(p0)) {
        char *o = sub_10550(p0 + 0x98);
        char *vt = *(char **)o;
        ((void (*)(char *))*(char **)(vt + 0x1C))(o);
    }
}
