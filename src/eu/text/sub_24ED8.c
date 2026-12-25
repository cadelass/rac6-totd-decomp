/*
 * Target   : EU (BCES00052)
 * Address  : 0x00024ED8 (disc)
 * Extent   : 0x00024ED8 .. 0x00024F18 (64 bytes, 16 instructions)
 * Callee   : `sub_10E10`, at 0x00010E10 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
extern int sub_10E10(void);

int sub_24ED8(void)
{
    return sub_10E10() == 1 ? 14 : 13;
}
