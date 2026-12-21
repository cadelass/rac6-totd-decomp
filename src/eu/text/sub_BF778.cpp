/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN5Actor12method_BF778Ev`
 * Address  : 0x000BF778
 * Extent   : 0x000BF778 .. 0x000BFC28 (1200 bytes, 300 instructions)
 * Callee   : `sub_13550`, at 0x00013550 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_1EA850`, at 0x001EA850 (disc)
 * Callee   : `sub_1EA768`, at 0x001EA768 (disc)
 * Callee   : `sub_1EABD0`, at 0x001EABD0 (disc)
 * Callee   : `sub_1EACB0`, at 0x001EACB0 (disc)
 * Callee   : `sub_1EAAF0`, at 0x001EAAF0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890144, 0x00890188 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct { float x, y, z; } Triple;

struct Entry {
    Vec f_0, f_10, f_20, f_30;
};

struct Target {
    char pad_0[0x74];
    unsigned char f_74;
    char pad_75[0x78];
    unsigned char f_ed;
    char pad_ee[0xD6];
    Triple f_1c4;
    char pad_1d0[4];
    Triple f_1d4;
    char pad_1e0[0x20];
    float f_200;
};

struct Info { unsigned char pad, kind; };

extern "C" {
extern struct Info *sub_13550(unsigned int);
extern bool sub_BEE18(void *, int, int) __attribute__((visibility("hidden")));
extern bool sub_1EA850(Vec *);
extern void *sub_1EA768(Vec *);
extern bool sub_1EABD0(Vec *);
extern bool sub_1EACB0(Vec *);
extern bool sub_1EAAF0(Vec *);
}

struct Actor {
    char *vtable;
    char pad_4[16];
    struct Entry *moby;
    char pad_18[0x9C];
    unsigned int flags;
    char pad_b8[0x498];
    struct Target *target;
    char pad_554[0x1C];
    Vec f_570;

    int method_BF778();
};

typedef int (*Select)(Actor *, int);

static inline bool activate(Actor *p)
{
    int action = (*(Select *)(p->vtable + 0x58))(p, 21);
    return sub_BEE18(p, action, 0);
}

static inline float distance_sq(Vec *a, Vec *b)
{
    float x = a->x - b->x;
    float y = a->y - b->y;
    float z = a->z - b->z;
    return x*x + y*y + z*z;
}

int Actor::method_BF778()
{
    if (distance_sq(&moby->f_30, &f_570) > 250000.0f)
        if (activate(this))
            return 1;

    if ((flags & 0x200) && sub_1EA850(&moby->f_30))
        if (activate(this))
            return 1;
    if ((flags & 0x100) && sub_1EA768(&moby->f_30))
        if (activate(this))
            return 1;
    if ((flags & 0x800) && sub_1EABD0(&moby->f_30))
        if (activate(this))
            return 1;
    if ((flags & 0x400) && sub_1EACB0(&moby->f_30))
        if (activate(this))
            return 1;
    if ((flags & 0x2000) && sub_1EAAF0(&moby->f_30))
        if (activate(this))
            return 1;

    if (target) {
        float value = target->f_200;
        Info *info = sub_13550(target->f_ed);
        if (value > 0.0f && info) {
            unsigned char kind = info->kind;
            if ((flags & 0x1000) && kind == 2)
                if (activate(this))
                    return 1;
            bool c = (flags & 0x4000) && kind == 1;
            if (c)
                return activate(this);
        }
    }
    return 0;
}
