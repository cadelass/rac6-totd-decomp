/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_37018`
 * Address  : 0x00037018 (disc)
 * Extent   : 0x00037018 .. 0x000370E8 (208 bytes, 52 instructions)
 * Callee   : `sub_137C0`, at 0x000137C0 (disc)
 * Callee   : `sub_12470`, at 0x00012470 (disc)
 * Callee   : `sub_36A98`, at 0x00036A98 (disc)
 * The extent includes the compiler-generated trailing alignment nop.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

/* This caller tests the full return register of the local predicate. */
extern long long sub_36A98(unsigned) __attribute__((visibility("hidden")));
extern int sub_12470(unsigned), sub_137C0(unsigned);

int sub_37018(unsigned long long index)
{
    if (index == 3)
        index = sub_36A98(18) ? 18 : 3;
    int first = sub_137C0(index);
    return first + sub_12470(index);
}
