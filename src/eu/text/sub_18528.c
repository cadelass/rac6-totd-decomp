/*
 * Target   : EU (BCES00052)
 * Address  : 0x00018528
 * Extent   : 0x00018528 .. 0x00018664 (316 bytes, 79 instructions)
 * Callee   : `sub_183C8`, at 0x000183C8 (disc)
 * Callee   : `sub_D0B28`, at 0x000D0B28 (disc)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_D1198`, at 0x000D1198 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008880C8, 0x008880CC, 0x008880D0, 0x008880D4, 0x008880D8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_18528_vec4 {
    float x;
    float y;
    float z;
    float w;
} __attribute__((aligned(16)));

struct sub_18528_target {
    char pad_0[0x20];
    struct sub_18528_vec4 f_20;
    struct sub_18528_vec4 f_30;
};

struct sub_18528_entry {
    unsigned int f_0;
    struct sub_18528_target *f_4;
};

struct sub_18528_vtable {
    char pad_0[0x5C];
    char *f_5c;
};

struct sub_18528_owner {
    struct sub_18528_vtable *f_0;
    char pad_4[0xF4];
    unsigned int f_f8;
    char pad_fc[0x28C];
    char *f_388;
};

struct sub_18528_sub {
    char pad_0[0x20];
    struct sub_18528_vec4 f_20;
    struct sub_18528_vec4 f_30;
    float f_40;
    int f_44;
    float f_48;
    float f_4c;
};

struct sub_18528_self {
    char pad_0[0x10];
    struct sub_18528_owner *f_10;
    char pad_14[0xC];
    struct sub_18528_sub f_20;
};

__attribute__((visibility("hidden")))
extern struct sub_18528_entry *sub_183C8(struct sub_18528_self *);
extern void sub_D0B28(struct sub_18528_sub *, char *, float, float, float);
extern int sub_14A48(struct sub_18528_owner *, unsigned int);
extern void sub_D1198(struct sub_18528_sub *);

void sub_18528(struct sub_18528_self *p0)
{
    struct sub_18528_entry *e = sub_183C8(p0);
    float v = ((float (*)(struct sub_18528_owner *, unsigned int))p0->f_10->f_0->f_5c)(
        p0->f_10, e->f_0);
    struct sub_18528_sub *sub = &p0->f_20;
    float *f = (float *)(p0->f_10->f_388 + 0x1C4);
    float v2 = v * 2.0f;
    f[0] = v2;
    f[1] = v2;
    f[2] = v;
    struct sub_18528_target *tgt = e->f_4;
    sub_D0B28(sub, p0->f_10->f_388, 0.0f, 1.0f, 0.05f);
    int idx = sub_14A48(p0->f_10, e->f_0);
    sub->f_48 = v;
    sub->f_44 = idx;
    sub->f_20 = tgt->f_30;
    sub->f_30 = tgt->f_20;
    sub->f_4c = 0.1f;
    sub->f_40 = v * 0.5f;
    sub_D1198(sub);
    p0->f_10->f_f8 &= ~6u;
}
