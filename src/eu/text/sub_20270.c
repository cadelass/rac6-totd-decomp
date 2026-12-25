/*
 * Target   : EU (BCES00052)
 * Address  : 0x00020270 (disc)
 * Extent   : 0x00020270 .. 0x000202E0 (112 bytes, 28 instructions)
 * Callee   : `sub_14868`, at 0x00014868 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008883C4, 0x008883C8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern float sub_14868(unsigned long long, unsigned long long);

float sub_20270(unsigned int self, unsigned int kind)
{
    switch (kind) {
    case 2:
        return 2.5f;
    case 4:
        return 9.0f;
    default:
        return sub_14868(self, kind);
    }
}
