/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN5Actor12method_BF200Ev`
 * Address  : 0x000BF200
 * Extent   : 0x000BF200 .. 0x000BF518 (792 bytes, 198 instructions)
 * Callee   : `sub_13AE0`, at 0x00013AE0 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_142B0`, at 0x000142B0 (disc)
 * Callee   : `sub_10700`, at 0x00010700 (disc)
 * Callee   : `sub_11150`, at 0x00011150 (disc)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_D2080`, at 0x000D2080 (disc)
 * Callee   : `sub_BEC80`, at 0x000BEC80 (disc)
 * Callee   : `sub_BEAF8`, at 0x000BEAF8 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890144, 0x00890148, 0x00890184 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Matrix3 {
    Vec row[3];
};

struct Matrix4 {
    Vec row[4];

    inline Matrix4(const Matrix3 &m)
    {
        float x0 = m.row[0].x, y0 = m.row[0].y, z0 = m.row[0].z;
        float x1 = m.row[1].x, y1 = m.row[1].y, z1 = m.row[1].z;
        float x2 = m.row[2].x, y2 = m.row[2].y, z2 = m.row[2].z;
        row[0].x = x0; row[0].y = y0; row[0].z = z0; row[0].w = 0.0f;
        row[1].x = x1; row[1].y = y1; row[1].z = z1; row[1].w = 0.0f;
        row[2].x = x2; row[2].y = y2; row[2].z = z2; row[2].w = 0.0f;
        row[3].x = 0.0f; row[3].y = 0.0f; row[3].z = 0.0f; row[3].w = 1.0f;
    }

    inline void set_position(const Vec &p)
    {
        float x = p.x, y = p.y, z = p.z, w = p.w;
        row[3].x = x; row[3].y = y; row[3].z = z; row[3].w = w;
    }
};

struct Entry {
    Matrix3 rot;
    Vec pos;
};

struct ActorState {
    char pad_0[0x74];
    unsigned int f_74;
    unsigned int flags;
    char pad_7c[4];
    int f_80;
};

struct Parts {
    char pad[0x210];
    unsigned char f_210;
};

struct Target {
    char pad_0[0x74];
    unsigned char f_74;
};

struct Actor {
    char *vtable;
    char pad_4[16];
    Entry *moby;
    char pad_18[0x3C];
    char f_54[0x14];
    char pad_68[0xBC];
    float f_124;
    char pad_128[8];
    float f_130;
    char pad_134[0xF4];
    ActorState state;
    char pad_2ac[4];
    Parts parts;
    char pad_4c1[0x8F];
    Target *target;
    char pad_554[0x10];
    int f_564;
    char pad_568[0x50];
    int f_5b8;
    unsigned char f_5bc, f_5bd;

    void method_BF200();
};

extern "C" {
extern char g_10731DA0[];
extern int sub_14000(char *, float *, float);
extern void sub_13AE0(Actor *);
extern void sub_142B0(Parts *, Entry *);
extern void sub_10700(Entry *);
extern void sub_11150(ActorState *, Entry *, Matrix4 *);
extern char *sub_10550(char *);
extern void sub_D2080(Target *);
extern void sub_BEC80(Actor *) __attribute__((visibility("hidden")));
extern unsigned char sub_BEAF8(Actor *) __attribute__((visibility("hidden")));
extern int sub_BEE18(Actor *, int, int) __attribute__((visibility("hidden")));
}

typedef void (*act)(Actor *);
typedef unsigned char (*ask)(Actor *);
typedef void (*run)(char *);
typedef int (*Select)(Actor *, int);

#define METHOD(object, offset, type) (*(type *)(*(char **)(object) + (offset)))

void Actor::method_BF200()
{
    if (f_5bd != 0) {
        f_5bd--;
        if (f_5bd == 0) {
            sub_13AE0(this);
        }
        return;
    }
    sub_14000(g_10731DA0, &f_130, 1.0f);
    Parts *q = (Parts *)((char *)this + 0x2B0);
    if (q->f_210 != 0 && f_124 > 0.0f) {
        sub_142B0(q, moby);
        sub_10700(moby);
    }
    METHOD(this, 0xA4, act)(this);

    Entry *m = moby;
    Matrix4 t(m->rot);
    t.set_position(m->pos);
    sub_11150(&state, m, &t);

    METHOD(this, 0xA8, act)(this);
    METHOD(this, 0xAC, act)(this);
    if (f_5b8 != 3 || METHOD(this, 0x3C, ask)(this)) {
        sub_BEC80(this);
    }
    char *r = sub_10550(f_54);
    METHOD(r, 0x10, run)(r);
    if (target != 0 && target->f_74 == 0) {
        sub_D2080(target);
    }
    bool ready = false;
    if (f_564 == 0 && state.f_74 <= 1) {
        ready = true;
    }
    if (ready && sub_BEAF8(this)) {
        f_564 = 1;
        sub_BEE18(this, METHOD(this, 0x58, Select)(this, 4), 1);
    }
}
