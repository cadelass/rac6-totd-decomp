/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3CC28`
 * Address  : 0x0003CC28 (disc)
 * Extent   : 0x0003CC28 .. 0x0003CCB8 (144 bytes, 36 instructions)
 * Callee   : `sub_3C780`, at 0x0003C780 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#define LOCAL __attribute__((visibility("hidden")))
extern "C" int sub_3C780(char*,int,int) LOCAL;
extern "C" int sub_3CC28(char *p);
int sub_3CC28(char *p)
{
    if(*(int*)(p+1704)==3 && (*(bool(**)(char*))(*(char**)p+60))(p))
        return (unsigned char)sub_3C780(p,19,0);
    return 0;
}
