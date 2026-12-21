/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014FA0
 * Extent   : 0x00014FA0 .. 0x00015074 (212 bytes, 53 instructions)
 * Callee   : `sub_12AF0`, at 0x00012AF0 (disc)
 * Callee   : `sub_11430`, at 0x00011430 (disc)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_11400`, at 0x00011400 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00887FA4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct State {
    char pad[0xA4];
    float f_a4;
};

struct Obj {
    char pad_0[0x14];
    char *f_14;
    char pad_18[0x54 - 0x18];
    int f_54;
    char pad_58[0x60 - 0x58];
    float f_60;
    float f_64;
    float f_68;
};

extern struct State g_10731D00;
extern void sub_12AF0(char *, char *);
extern void sub_11430(char *, char *, float, float, float, float);
extern char *sub_10550(char *);
extern void sub_11400(char *, float);

void sub_14FA0(struct Obj *p0)
{
    float k;
    char *q;
    char *o;
    char *vt;

    sub_12AF0((char *)p0 + 0x100, p0->f_14);
    k = g_10731D00.f_a4;
    if (p0->f_54 != 0)
        sub_11430((char *)p0 + 0x20, p0->f_14, p0->f_60, p0->f_64, p0->f_68, k);
    q = (char *)p0 + 0x98;
    o = sub_10550(q);
    vt = *(char **)o;
    ((void (*)(char *))*(char **)(vt + 0x18))(o);
    sub_11400(sub_10550(q), k);
}
