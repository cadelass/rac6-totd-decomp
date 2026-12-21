/*
 * Target   : EU (BCES00052)
 * Address  : 0x000176D8
 * Extent   : 0x000176D8 .. 0x000177DC (260 bytes, 65 instructions)
 * Callee   : `sub_15A28`, at 0x00015A28 (disc)
 * Callee   : `sub_17280`, at 0x00017280 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * Callee   : `sub_14A48`, at 0x00014A48 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888054, 0x0088805C, 0x00888064, 0x00888068 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_176D8_vec4 {
    float x;
    float y;
    float z;
    float w;
} __attribute__((aligned(16)));

struct sub_176D8_vtable {
    char pad_0[0x4C];
    char *f_4c;
};

struct sub_176D8_owner {
    struct sub_176D8_vtable *f_0;
    char pad_4[0x10];
    char *f_14;
};

struct sub_176D8_self {
    char pad_0[0x10];
    struct sub_176D8_owner *f_10;
    char pad_14[0xC];
    struct sub_176D8_vec4 f_20;
};

extern struct sub_176D8_vec4 sub_15A28(char *);
__attribute__((visibility("hidden")))
extern unsigned char sub_17280(struct sub_176D8_self *, float);
extern unsigned char sub_14C48(struct sub_176D8_owner *, int, int);
extern int sub_14A48(struct sub_176D8_owner *, int);
extern void sub_11230(char *, char *, float, float, float);

void sub_176D8(struct sub_176D8_self *p0)
{
    p0->f_20 = sub_15A28((char *)p0->f_10 + 0x70);
    if (sub_17280(p0, 0.7f) != 0) {
        int r1 = ((int (*)(struct sub_176D8_owner *, int))p0->f_10->f_0->f_4c)(
            p0->f_10, 7);
        if (sub_14C48(p0->f_10, r1, 1) != 0) {
            return;
        }
    }
    struct sub_176D8_owner *v0 = p0->f_10;
    int r2 = sub_14A48(v0, 4);
    if (r2 != -1) {
        char *v1 = v0->f_14;
        char *v2 = *(char *const *)(v1 + 0x54);
        sub_11230(v1,
                  (char *)((r2 << 5) + *(const unsigned int *)(v2 + 0x40)),
                  0.0f,
                  1.0f,
                  0.05f);
    }
}
