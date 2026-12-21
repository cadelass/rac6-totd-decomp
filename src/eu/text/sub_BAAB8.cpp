/*
 * Target   : EU (BCES00052)
 * Symbol   : `_Z9sub_BAAB8v`
 * Address  : 0x000BAAB8
 * Extent   : 0x000BAAB8 .. 0x000BACE0 (552 bytes, 138 instructions)
 * Callee   : `sub_11A00`, at 0x00011A00 (disc)
 * Callee   : `sub_13720`, at 0x00013720 (disc)
 * Callee   : `sub_B9C20`, at 0x000B9C20 (disc)
 * Callee   : `sub_BA538`, at 0x000BA538 (disc)
 * Callee   : `sub_BA6C0`, at 0x000BA6C0 (disc)
 * Callee   : `sub_BA8D0`, at 0x000BA8D0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890098, 0x0089009C, 0x008900A0, 0x008900B0, 0x008900B4, 0x008900B8 (disc)
 * BSS      : `g_101CC3B0`, at 0x101CC3B0 (disc), 28688 bytes
 * Global   : `g_100607F8`, at 0x100607F8 (disc)
 * Global   : `g_10063C68`, at 0x10063C68 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_10475380`, at 0x10475380 (disc)
 * Global   : `g_104E5480`, at 0x104E5480 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Key {
    unsigned int value;
};

struct Entry {
    char params[48];
    Key key;
    char pad34[12];
    Vec a;
    Vec b;
    float value;
    int type;
    char pad68[8];
};

struct Pool {
    Entry items[256];
    int count;
};

struct Record {
    char pad[56];
    unsigned int key;
    char rest[100];
};

struct Clock {
    char pad[208];
    unsigned int value;
};

extern "C" {
    Pool g_101CC3B0;
    extern unsigned int g_100607F8;
    extern unsigned int g_10063C68;
    extern Clock g_10731D00;
    extern Record g_10475380[];
    extern Record g_104E5480[];

    extern void *sub_11A00(Key);
    extern void *sub_13720(Key);
    extern void sub_B9C20(void) __attribute__((visibility("hidden")));
    extern int sub_BA6C0(void *, Vec, Vec, float, void *)
        __attribute__((visibility("hidden")));
    extern int sub_BA8D0(void *, Vec, float, void *)
        __attribute__((visibility("hidden")));
    extern bool sub_BA538(void *, void *) __attribute__((visibility("hidden")));
}

static inline bool stamp_valid(unsigned int key)
{
    unsigned int stamp = key & 0x7FFFF;
    unsigned int current = g_10063C68 & 0x7FFFF;
    if (stamp != current) {
        unsigned int next = (stamp + 1) & 0x7FFFF;
        long long delta = (long long)next - 4;
        next -= delta & (delta >> 63);
        if (next != current)
            return false;
    }
    return true;
}

static inline bool valid(unsigned int key)
{
    if (!stamp_valid(key))
        return false;
    unsigned int idx = (key >> 19) & 0x7FF;
    unsigned long long mask = -(unsigned long long)(key >> 31);
    unsigned int base = (unsigned int)&g_10475380[idx];
    unsigned int alt = (unsigned int)&g_104E5480[idx];
    unsigned int addr = base - ((base - alt) & mask);
    return ((Record *)addr)->key == key;
}

void sub_BAAB8(void)
{
    if (g_10731D00.value < g_100607F8)
        sub_B9C20();
    for (unsigned int i = 0; i < 256; ++i) {
        int type = g_101CC3B0.items[i].type;
        if (!type)
            continue;
        Key key = g_101CC3B0.items[i].key;
        if (!valid(key.value))
            continue;
        if (type == 2) {
            void *p = sub_13720(key);
            if (p)
                sub_BA8D0(p,
                          g_101CC3B0.items[i].a,
                          g_101CC3B0.items[i].value,
                          g_101CC3B0.items[i].params);
        } else if (type == 3) {
            void *p = sub_13720(key);
            if (p)
                sub_BA6C0(p,
                          g_101CC3B0.items[i].a,
                          g_101CC3B0.items[i].b,
                          g_101CC3B0.items[i].value,
                          g_101CC3B0.items[i].params);
        } else {
            void *p = sub_11A00(key);
            if (p)
                sub_BA538(p, g_101CC3B0.items[i].params);
        }
    }
    sub_B9C20();
}
