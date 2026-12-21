/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN5Actor12method_BFE40Ev`
 * Address  : 0x000BFE40
 * Extent   : 0x000BFE40 .. 0x000C0210 (976 bytes, 244 instructions)
 * Callee   : `sub_13910`, at 0x00013910 (disc)
 * Callee   : `sub_10EF0`, at 0x00010EF0 (disc)
 * Callee   : `sub_10910`, at 0x00010910 (disc)
 * Callee   : `sub_10B50`, at 0x00010B50 (disc)
 * Callee   : `sub_BE3E8`, at 0x000BE3E8 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_C44F8`, at 0x000C44F8 (disc)
 * Callee   : `sub_116A0`, at 0x000116A0 (disc)
 * Callee   : `sub_112E0`, at 0x000112E0 (disc)
 * Global   : `g_10675320`, at 0x10675320 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0089018C, 0x00890190, 0x00890194 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Triple {
    float x, y, z;
};

typedef vector unsigned int Quad;
struct Transform {
    Quad row[4];
};

struct Entry {
    Vec f_0, f_10, f_20, f_30;
    char pad_40[0x20];
    float f_60;
    char pad_64[0xAC];
    float f_110;
};

struct ActorPart {
    Transform transform;
    Vec a, b;
    int type, f_64, f_68, f_6c;
    bool enabled;

    inline void setup(const Transform &t);
};

struct Parts {
    int f_0, f_4, count;
    ActorPart slots[4];
    unsigned char f_210;

    inline ActorPart *add_slot()
    {
        count++;
        ActorPart *p = &slots[count - 1];
        p->f_64 = -1;
        p->f_68 = -1;
        p->type = 0;
        p->f_6c = 0;
        p->enabled = true;
        return p;
    }
};

struct Buffer {
    char *data;
    int size, f_8;
};

struct ActorState {
    char pad_0[0x78];
    unsigned int flags;
    char pad_7c[4];
    int f_80;
};

struct Target {
    char pad_0[0x1C4];
    Triple f_1c4;
    char pad_1d0[4];
    Triple f_1d4;
};

struct Effect {
    Entry *moby;
    char pad_4[12];
    Vec position, x, y, z;
    char pad_50[4];
    unsigned char has_source;
    char pad_55[3];
    Entry *source;
    char pad_5c[8];
    int f_64;
    char pad_68[16];
    unsigned short f_78;
    char pad_7a[2];
    unsigned char f_7c, f_7d;
    bool f_7e;
    unsigned char f_7f;
};

struct EffectKey {
    unsigned int value;
};

struct Owner {
    char *vtable;
    char pad_4[16];
    Entry *moby;
};

struct Actor : Owner {
    char pad_18[12];
    unsigned int f_24;
    int f_28;
    char pad_2c[0x28];
    char f_54[0x14];
    Buffer buffer;
    char f_74[64];
    unsigned int flags;
    char pad_b8[8];
    char f_c0[0x168];
    ActorState state;
    char pad_2ac[4];
    Parts parts;
    char pad_4d0[0x68];
    int f_538;
    char pad_53c[20];
    Target *target;
    char pad_554[0x2C];
    struct Bounds { Triple a, b; } f_580;
    char pad_598[24];
    int f_5b0;
    char pad_5b4[4];
    int f_5b8;

    void method_BFE40();
};

extern "C" {
extern Transform g_10675320;
extern void sub_13910(Owner *);
extern void sub_10EF0(char *, Entry *, int);
extern void sub_10910(Parts *, int, int);
extern void sub_10B50(ActorState *);
extern void sub_BE3E8(Actor *) __attribute__((visibility("hidden")));
extern void sub_137E0(Effect *, int);
extern void sub_11070(EffectKey *, Effect *);
extern int sub_BEE18(Actor *, int, int) __attribute__((visibility("hidden")));
extern void sub_C44F8(char *);
extern void sub_116A0(Entry *, int);
extern void sub_112E0(Entry *, int);
}

typedef void (*Action)(Actor *);
typedef void (*Set)(Actor *, int);
typedef int (*Select)(Actor *, int);
#define METHOD(p, off, type) (*(type *)((p)->vtable + (off)))

static inline Vec zero()
{
    Vec v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 0.0f;
    return v;
}

inline void ActorPart::setup(const Transform &t)
{
    transform = t;
    a = zero();
    b = zero();
}

void Actor::method_BFE40()
{
    Owner *owner = this;
    sub_13910(owner);
    f_28 = -1;
    if (moby->f_60 == 64.0f && moby->f_110 == 4096.0f) {
        moby->f_60 = 64.0f;
        moby->f_110 = 64.0f;
    }
    sub_10EF0(f_54, moby, 0);
    Buffer *b = (Buffer *)((char *)this + 0x68);
    b->data = f_74;
    b->size = 64;
    b->f_8 = -1;
    flags |= 0x7FFF;
    Parts *p = (Parts *)((char *)this + 0x2B0);
    sub_10910(p, 16, 0);
    ActorPart *part = p->add_slot();
    part->setup(g_10675320);
    part->type = 3;

    ActorState *st = (ActorState *)((char *)this + 0x228);
    sub_10B50(st);
    st->flags = 4099;
    if (f_538)
        st->f_80 = 1;
    sub_BE3E8(this);
    f_5b0 = 0;
    if (target) {
        Bounds *values = (Bounds *)((char *)this + 0x580);
        Triple *to = &target->f_1c4;
        float x = values->a.x, y = values->a.y, z = values->a.z;
        to->x = x;
        to->y = y;
        to->z = z;
        to = &target->f_1d4;
        x = values->b.x;
        y = values->b.y;
        z = values->b.z;
        to->x = x;
        to->y = y;
        to->z = z;
    }
    METHOD(this, 0x74, Set)(this, 0);
    Effect req;
    EffectKey res;
    sub_137E0(&req, 5);
    req.f_7e = true;
    req.moby = owner->moby;
    req.f_64 = 1;
    sub_11070(&res, &req);
    f_24 = res.value;
    METHOD(this, 0x48, Action)(this);
    sub_BEE18(this, METHOD(this, 0x58, Select)(this, 1), 1);
    if (f_5b8 == 3)
        st->flags &= ~3u;
    else if (f_5b8 == 1)
        sub_112E0(moby, 0);
    else if (f_5b8 == 4)
        sub_116A0(moby, 0);
    sub_C44F8(f_c0);
}
