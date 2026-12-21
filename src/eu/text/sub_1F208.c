/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001F208
 * Extent   : 0x0001F208 .. 0x0001F20C (4 bytes, 1 instruction)
 * Callee   : `sub_1EF80`, at 0x0001EF80 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

extern void sub_1EF80(void *) __attribute__((visibility("hidden")));

void sub_1F208(void *p0)
{
    sub_1EF80(p0);
}
