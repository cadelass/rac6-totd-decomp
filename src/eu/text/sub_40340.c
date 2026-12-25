/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_40340`
 * Address  : 0x00040340 (disc)
 * Extent   : 0x00040340 .. 0x00040360 (32 bytes, 8 instructions)
 * Callee   : `sub_3EF88`, at 0x0003EF88 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_3EF88(char *, int) __attribute__((visibility("hidden")));

void sub_40340(char *p)
{
    if (*(unsigned *)(p+1108) & 512)
        sub_3EF88(p,22);
}
