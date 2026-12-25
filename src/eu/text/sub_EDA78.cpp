/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_EDA78`
 * Address  : 0x000EDA78 (disc)
 * Extent   : 0x000EDA78 .. 0x000EDBA0 (296 bytes, 74 instructions)
 * Callee   : `sub_125D0`, at 0x000125D0 (disc)
 * Callee   : `sub_11770`, at 0x00011770 (disc)
 * Callee   : `sub_114E0`, at 0x000114E0 (disc)
 * Callee   : `sub_12170`, at 0x00012170 (disc)
 * Callee   : `sub_17AE18`, at 0x0017AE18 (disc)
 * Callee   : `sub_179BD0`, at 0x00179BD0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890C38, 0x00890C3C, 0x00890C44, 0x00890C48, 0x00890C4C (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-exceptions -ffunction-sections
 */
typedef struct { float x, y, z, w; } __attribute__((aligned(16))) Vec;
struct Path { char data[16]; };
struct PathCount { int count; };

struct Moby { char pad_0[0x30]; Vec position; };
struct Body {
    char pad_0[0x14];
    Moby *moby;
    char pad_18[0x4F4 - 0x18];
    int path;
};
struct Object {
    char pad_0[0x10];
    Body *body;
    char pad_14[0xA8 - 0x14];
    float f_a8;
};

extern "C" {
extern PathCount g_10723AC4;
extern Path *g_10723AC8;
extern char g_10731DA0[];
float sub_125D0(char *, float, float);
float sub_11770(Path *, float, float, int, int);
Vec sub_114E0(Path *, float, int);
Vec sub_12170(Path *, float);
void sub_17AE18(Body *, Vec);
void sub_179BD0(Body *, int, float);
void sub_EDA78(Object *);
}

static inline int path_count()
{
    return g_10723AC4.count;
}

static inline Path *path_at(int i)
{
    return i >= 0 && i < path_count() ? &g_10723AC8[i] : 0;
}

void sub_EDA78(Object *self)
{
    Body *body = self->body;
    if (!body)
        return;
    Path *path = path_at(body->path);
    if (!path)
        return;
    float step = sub_125D0(g_10731DA0, 8.0f, 1.0f);
    self->f_a8 = sub_11770(path, self->f_a8, step, 0, 0);
    sub_17AE18(body, sub_114E0(path, self->f_a8, 0));
    self->body->moby->position = sub_12170(path, self->f_a8);
    sub_179BD0(body, body->path, self->f_a8);
}
