/*
 * Target   : EU (BCES00052)
 * Address  : 0x00020EC8 (disc)
 * Extent   : 0x00020EC8 .. 0x00020F38 (112 bytes, 28 instructions)
 * Callee   : `sub_14868`, at 0x00014868 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888434, 0x00888438 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern float sub_14868(unsigned long long, unsigned long long);

float sub_20EC8(unsigned int self, unsigned int kind)
{
    switch (kind) {
    case 2:
        return 1.25f;
    case 4:
        return 9.0f;
    default:
        return sub_14868(self, kind);
    }
}
