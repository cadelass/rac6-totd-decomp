/*
 * Target   : EU (BCES00052)
 * Symbol   : `_ZN5Actor12method_151C0Ev`
 * Address  : 0x000151C0
 * Extent   : 0x000151C0 .. 0x000153F4 (564 bytes, 141 instructions)
 * Callee   : `sub_13910`, at 0x00013910 (disc)
 * Callee   : `sub_10910`, at 0x00010910 (disc)
 * Callee   : `sub_15F28`, at 0x00015F28 (disc)
 * Callee   : `sub_10EF0`, at 0x00010EF0 (disc)
 * Callee   : `sub_14C48`, at 0x00014C48 (disc)
 * Global   : `g_10675320`, at 0x10675320 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00887FAC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -fno-exceptions -ffunction-sections
 */

struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16)));

typedef vector unsigned int Quad;
struct Transform {
    Quad row[4];
};

struct Entry;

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

struct Owner {
    char *vtable;
    char pad_4[16];
    Entry *moby;
};

struct Actor : Owner {
    char pad_18[0x58];
    char f_70[0x28];
    char f_98[0x14];
    Buffer buffer;
    char f_b8[64];
    unsigned int flags;
    char pad_fc[0x54];
    Parts parts;
    char pad_370[4];
    int f_374;
    char pad_378[0x14];
    int f_38c;
    float f_390;
    bool f_394;

    void method_151C0();
};

extern "C" {
extern Transform g_10675320;
extern void sub_13910(Owner *);
extern void sub_10EF0(char *, Entry *, int);
extern void sub_10910(Parts *, int, int);
extern void sub_15F28(char *, int);
extern bool sub_14C48(Actor *, int, int) __attribute__((visibility("hidden")));
}

typedef void (*Action)(Actor *);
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

void Actor::method_151C0()
{
    sub_13910(this);
    METHOD(this, 0x48, Action)(this);
    flags |= 7;
    Parts *p = (Parts *)((char *)this + 0x150);
    sub_10910(p, 2, 0);
    ActorPart *part = p->add_slot();
    part->setup(g_10675320);
    part->type = 3;
    sub_15F28(f_70, 32);
    f_38c = 0;
    f_394 = true;
    sub_10EF0(f_98, moby, 0);
    Buffer *b = (Buffer *)((char *)this + 0xAC);
    b->data = f_b8;
    b->size = 64;
    b->f_8 = -1;
    sub_14C48(this, METHOD(this, 0x4C, Select)(this, 1), 1);
    f_374 = 4;
}
