/*
 * Target   : EU (BCES00052)
 * Address  : 0x00025C60 (disc)
 * Extent   : 0x00025C60 .. 0x00025CF0 (144 bytes, 36 instructions)
 * Callee   : `sub_10D70`, at 0x00010D70 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
/* Extent includes the verified trailing four-byte alignment nop. */
extern int sub_10D70(unsigned);

int sub_25C60(int id)
{
    if (id == 19) {
        unsigned i;
        unsigned total = 0;
        for (i = 0; i < 19; ++i)
            total += sub_10D70(i);
        return total;
    }
    return sub_10D70(id);
}
