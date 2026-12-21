/*
 * Target   : EU (BCES00052)
 * Address  : 0x00016D30
 * Extent   : 0x00016D30 .. 0x00016D74 (68 bytes, 17 instructions)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern int sub_14A48(void *, int);

int sub_16D30(char *self)
{
    return (_Bool)(sub_14A48(*(void **)(self + 16), 10) != -1);
}
