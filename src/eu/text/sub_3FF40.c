/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3FF40`
 * Address  : 0x0003FF40 (disc)
 * Extent   : 0x0003FF40 .. 0x0003FFD8 (152 bytes, 38 instructions)
 * Callee   : `sub_3E808`, at 0x0003E808 (disc)
 * Callee   : `sub_3EF88`, at 0x0003EF88 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889FA0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_3EF88(char *, int) __attribute__((visibility("hidden")));
extern void sub_3E808(char *, signed char) __attribute__((visibility("hidden")));

void sub_3FF40(char *p, float factor)
{
    if (*(int *)(p+1072) == 29) {
        sub_3EF88(p,30);
        *(float *)(p+36) = factor * .01f * *(float *)(p+40);
        sub_3E808(p,1);
    }
}
