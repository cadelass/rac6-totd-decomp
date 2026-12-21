/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BE9F0
 * Extent   : 0x000BE9F0 .. 0x000BEAF8 (264 bytes, 66 instructions)
 * Callee   : `sub_10370`, at 0x00010370 (disc)
 * Callee   : `sub_10570`, at 0x00010570 (disc)
 * Callee   : `sub_10A60`, at 0x00010A60 (disc)
 * Callee   : `sub_10B60`, at 0x00010B60 (disc)
 * Callee   : `sub_1E0E80`, at 0x001E0E80 (disc)
 * Global   : `g_10723AC0`, at 0x10723AC0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0089015C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 *
 * Walks an iterator; returns 1 when the vector of an element satisfies
 * `sub_10B60` for the record `index`, and 0 at the end.
 */

struct vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct iterator {
    int a[4];
};

struct placement {
    char pad_0[0x30];
    struct vec4 f_30;
};

struct element {
    char pad_0[0x14];
    struct placement *f_14;
};

struct record {
    char data[144];
};

extern struct record *g_10723AC0;

extern void sub_10370(struct iterator *);
extern _Bool sub_10570(struct iterator *);
extern void sub_10A60(struct iterator *);
extern int sub_10B60(struct vec4 *, struct record *);
extern struct element *sub_1E0E80(struct iterator *);

int sub_BE9F0(void *unused, int index)
{
    struct iterator it;
    for (sub_10370(&it); sub_10570(&it); sub_10A60(&it)) {
        struct vec4 position = sub_1E0E80(&it)->f_14->f_30;
        if (sub_10B60(&position, &g_10723AC0[index])) {
            return 1;
        }
    }
    return 0;
}
