/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015610
 * Extent   : 0x00015610 .. 0x00015728 (280 bytes, 70 instructions)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_113F0`, at 0x000113F0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void *sub_10550(void *);
extern unsigned sub_113F0(void *);

unsigned sub_15610(char *self)
{
    unsigned char result;
    switch (sub_113F0(sub_10550(self + 152))) {
    case 1144: result = 1; break;
    case 1145: result = 2; break;
    case 1147: result = 4; break;
    case 1148: result = 7; break;
    case 1235: result = 10; break;
    case 1236: result = 5; break;
    case 1238: result = 11; break;
    case 1239: result = 8; break;
    case 1241: result = 6; break;
    case 1497: result = 9; break;
    case 1498: result = 13; break;
    case 1500: result = 12; break;
    case 1722: result = 14; break;
    default: result = 0;
    }
    return result;
}
