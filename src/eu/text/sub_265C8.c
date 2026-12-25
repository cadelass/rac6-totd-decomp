/*
 * Target   : EU (BCES00052)
 * Address  : 0x000265C8 (disc)
 * Extent   : 0x000265C8 .. 0x00026638 (112 bytes, 28 instructions)
 * Callee   : `sub_119E0`, at 0x000119E0 (disc)
 * Callee   : `sub_13EB0`, at 0x00013EB0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
/* Extent includes the verified trailing four-byte alignment nop. */
extern _Bool sub_119E0(int);
extern _Bool sub_13EB0(int);

int sub_265C8(int id)
{
    return sub_119E0(id) || sub_13EB0(id);
}
