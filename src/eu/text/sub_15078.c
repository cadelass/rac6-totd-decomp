/*
 * Target   : EU (BCES00052)
 * Address  : 0x00015078
 * Extent   : 0x00015078 .. 0x000151C0 (328 bytes, 82 instructions)
 * Callee   : `sub_114B0`, at 0x000114B0 (disc)
 * Callee   : `sub_142B0`, at 0x000142B0 (disc)
 * Callee   : `sub_10700`, at 0x00010700 (disc)
 * Callee   : `sub_15EE8`, at 0x00015EE8 (disc)
 * Callee   : `sub_C6E08`, at 0x000C6E08 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_14F28`, at 0x00014F28 (disc)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00887F8C, 0x00887FA8 (disc)
 * The final branch at 0x151B8 is followed by a compiler-emitted nop
 * at 0x151BC, also present on disc before the entry at 0x151C0.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Inner {
    char pad[0x74];
    unsigned char f_74;
};

struct Part {
    char pad[0x210];
    unsigned char f_210;
};

struct Obj {
    char pad_0[0x14];
    char *f_14;
    char pad_18[0x70 - 0x18];
    char f_70[0x28];
    char f_98[0x4];
    char pad_9c[0x114 - 0x9C];
    char f_114[0x3C];
    struct Part f_150;
    char pad_360[0x370 - 0x150 - sizeof(struct Part)];
    char f_370[0x10];
    char *f_380;
    char pad_384[4];
    struct Inner *f_388;
    char pad_38c[4];
    char f_390[4];
};

extern char g_10731DA0[];
extern void sub_114B0(char *, char *);
extern void sub_142B0(struct Part *, char *);
extern void sub_10700(char *);
extern void sub_15EE8(char *, char *);
extern void sub_C6E08(char *, char *);
extern void sub_14000(char *, char *, float);
extern void sub_14F28(struct Obj *) __attribute__((visibility("hidden")));
extern char *sub_10550(char *);
extern void sub_D2080(struct Inner *);

void sub_15078(struct Obj *p0)
{
    struct Part *s;
    char *o;
    struct Inner *x;

    if (p0->f_380 == 0)
        sub_114B0(p0->f_370, p0->f_14 + 0x30);
    s = &p0->f_150;
    if (s->f_210 != 0) {
        sub_142B0(s, p0->f_14);
        sub_10700(p0->f_14);
    }
    sub_15EE8(p0->f_70, p0->f_14);
    sub_C6E08(p0->f_114, p0->f_14);
    sub_14000(g_10731DA0, p0->f_390, 1.0f);
    sub_14F28(p0);
    o = sub_10550(p0->f_98);
    ((void (*)(char *))*(char **)(*(char **)o + 0x10))(o);
    x = p0->f_388;
    if (x && x->f_74 == 0)
        sub_D2080(x);
}
