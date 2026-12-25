/*
 * Target   : EU (BCES00052)
 * Address  : 0x0003A3A8 (disc)
 * Extent   : 0x0003A3A8 .. 0x0003A488 (224 bytes, 56 instructions)
 * Callee   : `sub_11390`, at 0x00011390 (disc)
 * Callee   : `sub_827CB8`, at 0x00827CB8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
struct Item { char pad[100]; unsigned value; };
extern void *sub_827CB8(void *, int, unsigned);
extern unsigned sub_11390(int, struct Item **, int, int);

unsigned sub_3A3A8(void)
{
    struct Item *items[4];
    unsigned i, count;
    sub_827CB8(items, 0, sizeof items);
    count = sub_11390(4099, items, 4, 0);
    for (i = 0; i < count; ++i)
        if (items[i])
            return items[i]->value;
    return 0;
}
