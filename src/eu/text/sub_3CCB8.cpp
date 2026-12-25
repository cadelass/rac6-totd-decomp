/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3CCB8`
 * Address  : 0x0003CCB8 (disc)
 * Extent   : 0x0003CCB8 .. 0x0003CD38 (128 bytes, 32 instructions)
 * Callee   : `sub_3CC28`, at 0x0003CC28 (disc)
 * Callee   : `sub_3C988`, at 0x0003C988 (disc)
 * Callee   : `sub_3C8D8`, at 0x0003C8D8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
#define LOCAL __attribute__((visibility("hidden")))
extern "C" int sub_3CC28(char*) LOCAL;
extern "C" int sub_3C988(char*) LOCAL;
extern "C" int sub_3C8D8(char*) LOCAL;
extern "C" int sub_3CCB8(char *p);
int sub_3CCB8(char *p)
{
    if((unsigned char)sub_3CC28(p))return 1;
    if((unsigned char)sub_3C988(p))return 1;
    return (unsigned char)sub_3C8D8(p);
}
