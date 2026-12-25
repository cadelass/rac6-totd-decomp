/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3FF20`
 * Address  : 0x0003FF20 (disc)
 * Extent   : 0x0003FF20 .. 0x0003FF40 (32 bytes, 8 instructions)
 * Callee   : `sub_3EF88`, at 0x0003EF88 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_3EF88(char *, int) __attribute__((visibility("hidden")));

void sub_3FF20(char *p)
{
    int state = *(int *)(p+1072);
    if (state != 31 && state != 29)
        sub_3EF88(p,31);
}
