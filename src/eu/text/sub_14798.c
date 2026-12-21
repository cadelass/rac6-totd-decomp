/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014798
 * Extent   : 0x00014798 .. 0x00014868 (208 bytes, 52 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00887F84 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

unsigned int sub_14798(int p0, unsigned int p1)
{
    switch (p1) {
    case 1:  return 1144;
    case 2:  return 1145;
    case 4:  return 1147;
    case 5:  return 1236;
    case 6:  return 1241;
    case 7:  return 1148;
    case 8:  return 1239;
    case 9:  return 1497;
    case 10: return 1235;
    case 11: return 1238;
    case 12: return 1500;
    case 14: return 1722;
    default: return -1;
    }
}
