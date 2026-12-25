/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3CD38`
 * Address  : 0x0003CD38 (disc)
 * Extent   : 0x0003CD38 .. 0x0003CDAC (116 bytes, 29 instructions)
 * Callee   : `sub_3CCB8`, at 0x0003CCB8 (disc)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
extern "C" char *sub_10550(char *);
extern "C" int sub_3CCB8(char *) __attribute__((visibility("hidden")));
extern "C" void sub_3CD38(char *p);
void sub_3CD38(char *p)
{
    if (!(unsigned char)sub_3CCB8(p)) {
        char *o = sub_10550(p + 36);
        char *vt = *(char **)o;
        ((void (*)(char *))*(char **)(vt + 28))(o);
    }
}
