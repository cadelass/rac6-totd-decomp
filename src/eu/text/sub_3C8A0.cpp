/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3C8A0`
 * Address  : 0x0003C8A0 (disc)
 * Extent   : 0x0003C8A0 .. 0x0003C8D4 (52 bytes, 13 instructions)
 * Callee   : `sub_3C780`, at 0x0003C780 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
extern "C" int sub_3C780(char*,int,int) __attribute__((visibility("hidden")));
extern "C" void sub_3C8A0(char *p);
void sub_3C8A0(char *p)
{
    int state=*(int*)(p+168);
    if(state==1) sub_3C780(p,2,1);
    else if(state==13) sub_3C780(p,11,1);
}
