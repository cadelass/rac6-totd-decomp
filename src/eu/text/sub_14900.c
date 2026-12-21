/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014900
 * Extent   : 0x00014900 .. 0x000149A0 (160 bytes, 40 instructions)
 * Callee   : `sub_11CC0`, at 0x00011CC0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern char *sub_11CC0(char *, unsigned int);

char *sub_14900(char *p0, unsigned int p1)
{
    switch (p1) {
    case 111:
        return p0 + 0x150;
    case 161:
        return p0 + 0x100;
    case 227:
        return p0 + 0x114;
    case 1058:
        return *(char **)(p0 + 0x388);
    default:
        return sub_11CC0(p0, p1);
    }
}
