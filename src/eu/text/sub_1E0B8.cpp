/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_1E0B8`
 * Address  : 0x0001E0B8
 * Extent   : 0x0001E0B8 .. 0x0001E258 (416 bytes, 104 instructions)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x008882CC, 0x008882E0, 0x008882E4, 0x008882E8 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-rtti -fno-exceptions -ffunction-sections
 */

struct sub_1E0B8_state {
    char pad_0[4];
    float f_4;
};

struct sub_1E0B8_vtable {
    char pad_0[0x24];
    void *(*f_24)(void *, int);
};

struct sub_1E0B8_unit {
    const struct sub_1E0B8_vtable *vtable;
};

struct sub_1E0B8_entry {
    char pad_0[0x40];
    struct sub_1E0B8_unit *unit;
    char pad_44[0x20];
    unsigned int f_64;
    char pad_68[0x118];
};

struct sub_1E0B8_pool {
    struct sub_1E0B8_entry *entries;
    char pad_4[12];
    unsigned int last;
};

struct sub_1E0B8_info {
    char pad_0[0x30];
    unsigned long long handle;
};

struct sub_1E0B8_actor {
    const struct sub_1E0B8_vtable *vtable;
    char pad_4[0x860];
    unsigned char f_864;
    unsigned char f_865;
};

extern "C" {
extern const unsigned long long g_10027BF0;
extern const unsigned long long g_10027BD0;
extern struct sub_1E0B8_pool g_1064FC80;

extern unsigned char sub_11190(unsigned long long *);
extern unsigned char sub_BEE18(struct sub_1E0B8_actor *, int, int);
int sub_1E0B8(struct sub_1E0B8_actor *p0);
}

static inline struct sub_1E0B8_entry *sub_1E0B8_lookup(unsigned long long h)
{
    unsigned long long id = (h & g_10027BF0) >> g_10027BD0;
    unsigned int index = (unsigned int)id & 0xFFFF;
    if (index > g_1064FC80.last)
        return 0;
    struct sub_1E0B8_entry *e = &g_1064FC80.entries[index];
    unsigned int v = e->f_64;
    int diff = (int)((v - (unsigned int)id) | ((unsigned int)id - v)) >> 31;
    return (struct sub_1E0B8_entry *)((unsigned int)e & ~diff);
}

int sub_1E0B8(struct sub_1E0B8_actor *p0)
{
    struct sub_1E0B8_info *info =
        (struct sub_1E0B8_info *)p0->vtable->f_24(p0, 0x9D);
    unsigned char mode = p0->f_864;
    if (mode == 0 || mode == 0x6E) {
        if (sub_11190(&info->handle) && p0->f_865 != 0) {
            struct sub_1E0B8_entry *e = sub_1E0B8_lookup(info->handle);
            struct sub_1E0B8_unit *u = e->unit;
            struct sub_1E0B8_state *s =
                (struct sub_1E0B8_state *)u->vtable->f_24(u, 0x6C);
            if (s != 0 && s->f_4 > 0.0f)
                return sub_BEE18(p0, 0x4F0, 1);
        }
    }
    return 0;
}
