/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BE928
 * Extent   : 0x000BE928 .. 0x000BE9F0 (200 bytes, 50 instructions)
 * Callee   : `sub_11CC0`, at 0x00011CC0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void *sub_11CC0(char *, unsigned int);

void *sub_BE928(char *p0, unsigned int p1)
{
    switch (p1) {
    case 0x6C:
        return p0 + 0x120;
    case 0x6F:
        return p0 + 0x2B0;
    case 0x9D:
        return p0 + 0x228;
    case 0xA1:
        return p0 + 0x214;
    case 0xB3:
        return p0 + 0x30;
    case 0xE3:
        return p0 + 0x1E0;
    case 0x3D6:
        return p0 + 0xC0;
    case 0x422:
        return *(void **)(p0 + 0x550);
    default:
        return sub_11CC0(p0, p1);
    }
}
