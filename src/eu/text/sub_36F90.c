/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_36F90`
 * Address  : 0x00036F90 (disc)
 * Extent   : 0x00036F90 .. 0x00037018 (136 bytes, 34 instructions)
 * Callee   : `sub_12470`, at 0x00012470 (disc)
 * Callee   : `sub_36A98`, at 0x00036A98 (disc)
 * The extent includes the compiler-generated trailing alignment nop.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

/* This caller tests the full return register of the local predicate. */
extern long long sub_36A98(unsigned) __attribute__((visibility("hidden")));
extern int sub_12470(unsigned);

int sub_36F90(unsigned long long index)
{
    if (index == 3)
        index = sub_36A98(18) ? 18 : 3;
    return sub_12470(index);
}
