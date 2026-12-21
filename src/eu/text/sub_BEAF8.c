/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BEAF8
 * Extent   : 0x000BEAF8 .. 0x000BEB58 (96 bytes, 24 instructions)
 * Callee   : `sub_BE9F0`, at 0x000BE9F0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern unsigned char sub_BE9F0(char *, int) __attribute__((visibility("hidden")));

int sub_BEAF8(char *p0)
{
    int v = *(int *)(p0 + 0x554);
    if (v != -1) {
        return (_Bool)(sub_BE9F0(p0, v) != 0);
    }
    return 0;
}
