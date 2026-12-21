/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BDFD0
 * Extent   : 0x000BDFD0 .. 0x000BE06C (156 bytes, 39 instructions)
 * Global   : `g_101D33D0`, at 0x101D33D0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0089013C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

struct sub_BDFD0_vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

static inline struct sub_BDFD0_vec4 sub_BDFD0_vec4(float x, float y,
                                                   float z, float w)
{
    struct sub_BDFD0_vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

struct sub_BDFD0_s0 {
    unsigned int f_0, f_4, f_8, f_c;
    unsigned int f_10, f_14, f_18, f_1c;
    unsigned int f_20;
    char pad_24[0x18];
    unsigned int f_3c, f_40, f_44, f_48, f_4c;
    unsigned int f_50, f_54, f_58;
    char pad_5c[4];
    unsigned int f_60, f_64, f_68;
    struct sub_BDFD0_vec4 f_70;
    unsigned int f_80;
    int f_84;
    float f_88;
};

extern struct sub_BDFD0_s0 g_101D33D0;

void sub_BDFD0(void)
{
    g_101D33D0.f_0 = 0;
    g_101D33D0.f_8 = 0;
    g_101D33D0.f_c = 0;
    g_101D33D0.f_4 = 0;
    g_101D33D0.f_10 = 1;
    g_101D33D0.f_14 = 0;
    g_101D33D0.f_18 = 0;
    g_101D33D0.f_1c = 0;
    g_101D33D0.f_20 = 0;
    g_101D33D0.f_3c = 0;
    g_101D33D0.f_40 = 0;
    g_101D33D0.f_44 = 0;
    g_101D33D0.f_48 = 1;
    g_101D33D0.f_4c = 1;
    g_101D33D0.f_50 = 0;
    g_101D33D0.f_54 = 1;
    g_101D33D0.f_58 = 0;
    g_101D33D0.f_60 = 1;
    g_101D33D0.f_64 = 0;
    g_101D33D0.f_68 = 0;
    g_101D33D0.f_70 = sub_BDFD0_vec4(0.0f, 0.0f, 0.0f, 0.0f);
    g_101D33D0.f_80 = 0;
    g_101D33D0.f_84 = -1;
}
