/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001EF80
 * Extent   : 0x0001EF80 .. 0x0001F208 (648 bytes, 162 instructions)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Callee   : `sub_123A0`, at 0x000123A0 (disc)
 * Callee   : `sub_11560`, at 0x00011560 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888344, 0x00888348, 0x0088834C, 0x00888360, 0x00888364, 0x00888368 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_1EF80_vec4 {
    float x;
    float y;
    float z;
    float w;
} __attribute__((aligned(16)));

struct sub_1EF80_mat4 {
    struct sub_1EF80_vec4 row[4];
};

struct sub_1EF80_basis {
    vector float v0;
    vector float v1;
    vector float v2;
};

struct sub_1EF80_entry {
    union {
        struct sub_1EF80_mat4 m;
        struct sub_1EF80_basis basis;
    } u;
    char pad_40[0x24];
    unsigned int f_64;
    char pad_68[0x68];
    float scale;
    char pad_d4[0xAC];
};

struct sub_1EF80_pool {
    struct sub_1EF80_entry *entries;
    char pad_4[12];
    unsigned int last;
};

struct sub_1EF80_obj {
    char pad_0[4];
    struct sub_1EF80_entry *src;
    char pad_8[0x10];
    unsigned long long handle;
};

extern const unsigned long long g_10027BF0;
extern const unsigned long long g_10027BD0;
extern struct sub_1EF80_pool g_1064FC80;

extern float sub_12B60(struct sub_1EF80_entry *);
extern void *sub_123A0(struct sub_1EF80_entry *);
extern void sub_11560(void *, float);

static inline struct sub_1EF80_entry *sub_1EF80_lookup(unsigned long long h)
{
    unsigned long long id = (h & g_10027BF0) >> g_10027BD0;
    unsigned int index = (unsigned int)id & 0xFFFF;
    if (index <= g_1064FC80.last) {
        struct sub_1EF80_entry *e = &g_1064FC80.entries[index];
        unsigned int v = e->f_64;
        int diff = (int)((v - (unsigned int)id) | ((unsigned int)id - v)) >> 31;
        return (struct sub_1EF80_entry *)((unsigned int)e & ~diff);
    }
    return 0;
}

void sub_1EF80(struct sub_1EF80_obj *p0)
{
    struct sub_1EF80_entry *src = p0->src;
    struct sub_1EF80_vec4 v3 = src->u.m.row[3];
    struct sub_1EF80_vec4 v2 = src->u.m.row[2];
    struct sub_1EF80_vec4 v0 = src->u.m.row[0];
    struct sub_1EF80_vec4 v1 = src->u.m.row[1];
    struct sub_1EF80_entry *e = sub_1EF80_lookup(p0->handle);

    if (e != 0) {
        float t;
        float x1 = v2.x * 0.78f + v3.x;
        float y1 = v2.y * 0.78f + v3.y;
        float z1 = v2.z * 0.78f + v3.z;
        float w1 = v2.w * 0.78f + v3.w;

        float x2 = v0.x * -0.695f + x1;
        float y2 = v0.y * -0.695f + y1;
        float z2 = v0.z * -0.695f + z1;
        float w2 = v0.w * -0.695f + w1;

        float x3 = v1.x * -0.01f + x2;
        float y3 = v1.y * -0.01f + y2;
        float z3 = v1.z * -0.01f + z2;
        float w3 = v1.w * -0.01f + w2;

        e->u.m.row[3].w = w3;
        e->u.m.row[3].z = z3;
        e->u.m.row[3].y = y3;
        e->u.m.row[3].x = x3;

        e->u.basis = p0->src->u.basis;
        e->scale = p0->src->scale;

        t = sub_12B60(p0->src);
        sub_11560(sub_123A0(e), t);
    }
}
