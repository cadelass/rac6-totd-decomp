/*
 * Target   : EU (BCES00052)
 * Address  : 0x00017EB8
 * Extent   : 0x00017EB8 .. 0x00017FE8 (304 bytes, 76 instructions)
 * Callee   : `sub_17D58`, at 0x00017D58 (disc)
 * Callee   : `sub_D0AB0`, at 0x000D0AB0 (disc)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_D0400`, at 0x000D0400 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008880A0, 0x008880A4, 0x008880A8, 0x008880AC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_17EB8_vec4 {
    float x;
    float y;
    float z;
    float w;
} __attribute__((aligned(16)));

struct sub_17EB8_entry {
    unsigned int f_0;
    unsigned int f_4;
};

struct sub_17EB8_moby {
    char pad_0[0x10];
    struct sub_17EB8_vec4 f_10;
};

struct sub_17EB8_vtable {
    char pad_0[0x5C];
    char *f_5c;
};

struct sub_17EB8_owner {
    struct sub_17EB8_vtable *f_0;
    char pad_4[0xF4];
    unsigned int f_f8;
    char pad_fc[0x28C];
    char *f_388;
};

struct sub_17EB8_sub {
    char pad_0[0x1C];
    int f_1c;
    char pad_20[0x20];
    unsigned int f_40;
    char pad_44[0xC];
    struct sub_17EB8_vec4 f_50;
    char pad_60[0x4];
    float f_64;
    float f_68;
    char pad_6c[0x4];
    unsigned char f_70;
    unsigned char f_71;
};

struct sub_17EB8_self {
    char pad_0[0x4];
    struct sub_17EB8_moby *f_4;
    char pad_8[0x8];
    struct sub_17EB8_owner *f_10;
    char pad_14[0xC];
    struct sub_17EB8_sub f_20;
};

__attribute__((visibility("hidden"), pure))
extern struct sub_17EB8_entry *sub_17D58(struct sub_17EB8_self *);
extern void sub_D0AB0(struct sub_17EB8_sub *, char *, float, float, float);
extern int sub_14A48(struct sub_17EB8_owner *, unsigned int);
extern void sub_D0400(struct sub_17EB8_sub *);

void sub_17EB8(struct sub_17EB8_self *p0)
{
    struct sub_17EB8_entry *e = sub_17D58(p0);
    float v = ((float (*)(struct sub_17EB8_owner *, unsigned int))p0->f_10->f_0->f_5c)(
        p0->f_10, e->f_0);
    struct sub_17EB8_sub *sub = &p0->f_20;
    float *f = (float *)(p0->f_10->f_388 + 0x1C4);
    float v2 = v * 2.0f;
    f[0] = v2;
    f[1] = v2;
    f[2] = v;
    sub_D0AB0(sub, p0->f_10->f_388, 0.0f, 1.0f, 0.05f);
    sub->f_1c = sub_14A48(p0->f_10, e->f_0);
    sub->f_68 = v;
    sub->f_40 = e->f_4;
    sub->f_71 = 0;
    sub->f_50 = p0->f_4->f_10;
    sub->f_70 = 1;
    sub->f_64 = 0.1f;
    sub_D0400(sub);
    p0->f_10->f_f8 &= ~6u;
}
