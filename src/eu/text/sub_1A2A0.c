/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001A2A0
 * Extent   : 0x0001A2A0 .. 0x0001A350 (176 bytes, 44 instructions)
 * Callee   : `sub_1A210`, at 0x0001A210 (disc)
 * Callee   : `sub_123A0`, at 0x000123A0 (disc)
 * Callee   : `sub_13730`, at 0x00013730 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_10060B90`, at 0x10060B90 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888184, 0x00888188, 0x0088818C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Owner {
    char pad_0[0x14];
    void *f_14;
};
struct Object {
    char pad_0[0x10];
    struct Owner *f_10;
    unsigned int f_14;
    float f_18;
};

extern unsigned int g_10731D00;
extern float g_10060B90;

extern __attribute__((visibility("hidden"))) long long sub_1A210(struct Object *);
extern void *sub_123A0(void *);
extern void sub_13730(void *, float);

void sub_1A2A0(struct Object *p0)
{
    p0->f_14 = g_10731D00;
    if (sub_1A210(p0)) {
        p0->f_18 = g_10060B90;
    } else {
        p0->f_18 = 1.0f;
    }
    sub_13730(sub_123A0(p0->f_10->f_14), p0->f_18);
}
