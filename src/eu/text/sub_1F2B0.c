/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001F2B0
 * Extent   : 0x0001F2B0 .. 0x0001F344 (148 bytes, 37 instructions)
 * Callee   : `sub_11E00`, at 0x00011E00 (disc)
 * Global   : `g_10027BF0`, at 0x10027BF0 (disc)
 * Global   : `g_10027BD0`, at 0x10027BD0 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888344, 0x00888348, 0x0088834C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef unsigned long long Handle;

struct Node {
    char pad0[0x64];
    unsigned key;
    char pad68[0x118];
};

struct Pool {
    struct Node *nodes;
    char pad4[12];
    unsigned limit;
};

struct Obj {
    char pad0[0x18];
    Handle handle;
};

extern const Handle g_10027BF0;
extern const Handle g_10027BD0;
extern struct Pool g_1064FC80;

extern void sub_11E00(struct Node *, int);

static inline struct Node *lookup(Handle h)
{
    unsigned key = (h & g_10027BF0) >> g_10027BD0;
    unsigned index = key & 0xFFFF;

    if (index > g_1064FC80.limit)
        return 0;
    struct Node *n = &g_1064FC80.nodes[index];
    int different = (int)((n->key - key) | (key - n->key)) >> 31;
    return (struct Node *)((unsigned)n & ~different);
}

void sub_1F2B0(struct Obj *p0)
{
    struct Node *n = lookup(p0->handle);
    if (n)
        sub_11E00(n, 0);
}
