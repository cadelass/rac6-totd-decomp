/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_366E8`
 * Address  : 0x000366E8 (disc)
 * Extent   : 0x000366E8 .. 0x000367C0 (216 bytes, 54 instructions)
 * Callee   : `sub_132A0`, at 0x000132A0 (disc)
 * Callee   : `sub_11F70`, at 0x00011F70 (disc)
 * Callee   : `sub_13E50`, at 0x00013E50 (disc)
 * Callee   : `sub_12E30`, at 0x00012E30 (disc)
 * Callee   : `sub_363F8`, at 0x000363F8 (disc)
 * Global   : `g_101AFCE0`, at 0x101AFCE0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889AAC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern int sub_363F8(void) __attribute__((visibility("hidden")));
typedef unsigned char B;
extern union { unsigned words[27]; B bytes[108]; } g_101AFCE0;
extern void sub_132A0(void *),sub_11F70(void *);
extern B sub_13E50(void *);
extern B *sub_12E30(void *);
#define WORD(o) g_101AFCE0.words[(o)/4]
void sub_366E8(void)
{
    B iter[16];
    WORD(52)=0;
    g_101AFCE0.bytes[66]=0;
    WORD(84)=0;
    WORD(96)=0;
    WORD(92)=1;
    WORD(88)=0;
    WORD(100)=0;
    WORD(104)=1;
    for (sub_132A0(iter);sub_13E50(iter);sub_11F70(iter)) {
        B *p=sub_12E30(iter);
        if (p[12] && ((int *)p)[1]==1083) WORD(52)=(unsigned)p;
    }
    sub_363F8();
}
