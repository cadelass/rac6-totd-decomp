/*
 * Target   : EU (BCES00052)
 * Address  : 0x00021AE8 (disc)
 * Extent   : 0x00021AE8 .. 0x00021B58 (112 bytes, 28 instructions)
 * Callee   : `sub_14868`, at 0x00014868 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008884A8, 0x008884AC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern float sub_14868(unsigned long long, unsigned long long);

float sub_21AE8(unsigned int self, unsigned int kind)
{
    switch (kind) {
    case 2:
        return 1.2374f;
    case 4:
        return 6.7442498f;
    default:
        return sub_14868(self, kind);
    }
}
