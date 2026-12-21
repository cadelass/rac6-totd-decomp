/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001F390
 * Extent   : 0x0001F390 .. 0x0001F5D8 (584 bytes, 146 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x0088836C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Frame {
    Vec row[3];
};

struct Object {
    char pad_0[4];
    struct Frame *f_4;
};

static inline Vec negate(Vec v)
{
    Vec r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    r.w = -v.w;
    return r;
}

Vec sub_1F390(struct Object *p0, int kind)
{
    switch (kind) {
    case 8:
        return p0->f_4->row[2];
    case 9:
        return negate(p0->f_4->row[2]);
    case 10:
        return p0->f_4->row[0];
    case 11:
        return negate(p0->f_4->row[0]);
    case 12:
        return p0->f_4->row[1];
    case 13:
        return negate(p0->f_4->row[1]);
    default:
        return p0->f_4->row[2];
    }
}
