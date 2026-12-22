/*
 * Symbol   : `sub_C6848`
 * Target   : EU (BCES00052)
 * Address  : 0x000C6848
 * Extent   : 0x000C6848 .. 0x000C6C70 (1064 bytes, 266 instructions)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_C67C0`, at 0x000C67C0 (disc)
 * Callee   : `sub_C6798`, at 0x000C6798 (disc)
 * Callee   : `sub_C6810`, at 0x000C6810 (disc)
 * Callee   : `sub_C6770`, at 0x000C6770 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * Global   : `g_10063D08`, at 0x10063D08 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890298, 0x0089029C, 0x008902A0, 0x008902A4, 0x008902A8, 0x008902AC, 0x008902B0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 *
 * The update of an object with four states.  Each state has an action on
 * entry; states 0 and 2 wait for a condition, states 1 and 3 show an effect
 * and wait half a second.  The names of the types and fields are provisional.
 */

typedef unsigned int Word;

struct Entry;
struct Clock { char pad0[0xB4]; float now; };
struct Settings { char pad0[0x24]; int duration; };
struct Part { char pad0[0x210]; bool enabled; };

struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual Part *part(int);
    virtual void v10();
    virtual void hide();
    virtual void show();
    char pad4[16];
    Entry *entry;
};

struct Unit {
    char pad0[0x40];
    Actor *actor;
    char pad44[0x11C];
    int duration, kind;
    char pad168[4];
    int limit;
};
struct Key { Word value; };
struct Vec { float x, y, z, w; } __attribute__((aligned(16)));
struct Request {
    Entry *entry;
    char pad4[12];
    Vec position, axes[3];
    char pad50[0x14];
    Word attached;
    char pad68[24];
};

extern "C" {
extern Clock g_10731D00;
extern char g_10731DA0[];
extern Settings g_10063D08;
extern Word g_106755B0;
extern unsigned char sub_14000(char *, float *, float);
extern void sub_137E0(Request *, int);
extern void sub_11070(Key *, Request *);
}

struct State {
    Word state;
    float time;
    bool entered;

    inline bool take() { bool old = entered; entered = 0; return old; }
    inline void set(Word next) { state = next; entered = 1; time = g_10731D00.now; }
};

static inline float random_unit()
{
    Word next = g_106755B0 * 214013u + 2531011u;
    g_106755B0 = next >> 1;
    return (float)(next >> 8) * (1.0f / 16777216.0f);
}

static inline float random_between(float low, float high) { return random_unit() * (high - low) + low; }
struct Trap;
extern "C" {
extern bool sub_C67C0(Trap *) __attribute__((visibility("hidden")));
extern void sub_C6798(Trap *) __attribute__((visibility("hidden")));
extern bool sub_C6810(Trap *) __attribute__((visibility("hidden")));
extern void sub_C6770(Trap *) __attribute__((visibility("hidden")));
}

struct Trap {
    void (*on_idle)();
    void (*on_active)();
    int kind;
    Unit *unit;
    State state;
    float delay, low, high;
    bool enabled;

    inline Key effect(int id)
    {
        Actor *actor = unit->actor;
        Request request;
        Key key;
        sub_137E0(&request, id);
        request.entry = actor->entry;
        request.attached = 1;
        sub_11070(&key, &request);
        return key;
    }
    inline void enter_idle()
    {
        unit->duration = g_10063D08.duration;
        unit->limit = 64;
        unit->kind = kind;
        unit->actor->part(111)->enabled = false;
        unit->actor->hide();
        if (on_idle) on_idle();
    }
    inline void enter_active()
    {
        delay = 0.0f;
        unit->duration = 0;
        unit->kind = 0;
        unit->actor->part(111)->enabled = true;
        unit->actor->show();
        delay = random_between(low, high);
        if (on_active) on_active();
    }
};

extern "C" void sub_C6848(Trap *);

void sub_C6848(Trap *trap)
{
    State *state = &trap->state;
    switch (state->state) {
    case 0:
        if (state->take()) trap->enter_idle();
        if (trap->enabled && sub_C67C0(trap)) sub_C6798(trap);
        break;
    case 1:
        if (state->take()) { trap->delay = 0.5f; trap->effect(24); }
        if (sub_14000(g_10731DA0, &trap->delay, 1.0f)) state->set(2);
        break;
    case 2:
        if (state->take()) trap->enter_active();
        if (trap->enabled && sub_C6810(trap)) sub_C6770(trap);
        break;
    case 3:
        if (state->take()) { trap->delay = 0.5f; trap->effect(139); }
        if (sub_14000(g_10731DA0, &trap->delay, 1.0f)) state->set(0);
        break;
    }
}
