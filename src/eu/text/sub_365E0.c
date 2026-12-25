/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_365E0`
 * Address  : 0x000365E0 (disc)
 * Extent   : 0x000365E0 .. 0x000366E8 (264 bytes, 66 instructions)
 * Callee   : `sub_35380`, at 0x00035380 (disc)
 * Callee   : `sub_363F8`, at 0x000363F8 (disc)
 * Callee   : `sub_135F0`, at 0x000135F0 (disc)
 * Callee   : `sub_12020`, at 0x00012020 (disc)
 * Callee   : `sub_7FBB8`, at 0x0007FBB8 (disc)
 * Callee   : `sub_10CD0`, at 0x00010CD0 (disc)
 * Callee   : `sub_12680`, at 0x00012680 (disc)
 * Callee   : `sub_121A0`, at 0x000121A0 (disc)
 * Callee   : `sub_13750`, at 0x00013750 (disc)
 * Callee   : `sub_11410`, at 0x00011410 (disc)
 * Global   : `g_101AFCE0`, at 0x101AFCE0 (disc)
 * Global   : `g_10731D40`, at 0x10731D40 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889AAC, 0x00889AB8, 0x00889AE4 (disc)
 * Flags    : -O2 -mno-sum-in-toc -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 * Shared base addresses for fields accessed through one retail TOC entry.
 */

extern int sub_35380(void) __attribute__((visibility("hidden")));
extern int sub_363F8(void) __attribute__((visibility("hidden")));
extern int sub_12020(void);
extern int sub_121A0(void);
extern int sub_13750(void);
typedef unsigned long long Handle;
extern unsigned char g_10731D40[];
extern struct { char pad[60]; unsigned index; unsigned char flag; } g_101AFCE0;
extern Handle sub_7FBB8(int);
extern void sub_10CD0(Handle,int),sub_12680(Handle,int,float,float);
extern void sub_135F0(void *),sub_11410(unsigned,_Bool,int);
void sub_365E0(void)
{
    sub_35380();
    sub_363F8();
    sub_135F0(g_10731D40);
    sub_135F0(g_10731D40+48);
    sub_135F0(g_10731D40+96);
    unsigned i=g_101AFCE0.index;
    if (i!=-1U && g_101AFCE0.flag) {
        int j=sub_13750();
        sub_11410(i,j==4 || j==8 || j==13,0);
    }
    sub_12020();
    Handle h=sub_7FBB8(4);
    sub_10CD0(h,1);
    sub_12680(h,0,1.0f,1.0f);
    sub_121A0();
}
