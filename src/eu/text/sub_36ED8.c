/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_36ED8`
 * Address  : 0x00036ED8 (disc)
 * Extent   : 0x00036ED8 .. 0x00036F68 (144 bytes, 36 instructions)
 * Callee   : `sub_11D30`, at 0x00011D30 (disc)
 * Callee   : `sub_36A98`, at 0x00036A98 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

typedef struct { unsigned pad[2], flags; } Record;
/* This caller tests the full return register of the local predicate. */
extern long long sub_36A98(unsigned) __attribute__((visibility("hidden")));
extern Record *sub_11D30(unsigned, unsigned);

_Bool sub_36ED8(unsigned long long index, unsigned number)
{
    if (index == 3)
        index = sub_36A98(18) ? 18 : 3;
    Record *record = sub_11D30(index, number - 1);
    if (!record) return 0;
    return (record->flags & 2);
}
