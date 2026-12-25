/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F5C68 (disc)
 * Extent   : 0x000F5C68 .. 0x000F6360 (1784 bytes, 446 instructions)
 * Callee   : `sub_F5AC8`, at 0x000F5AC8 (disc)
 * Callee   : `sub_13670`, at 0x00013670 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * Callee   : `sub_F5A50`, at 0x000F5A50 (disc)
 * Callee   : `sub_17DD00`, at 0x0017DD00 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * Callee   : `sub_17DCB0`, at 0x0017DCB0 (disc)
 * Global   : `g_106755B0`, at 0x106755B0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890E20, 0x00890E24, 0x00890E28, 0x00890E2C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *
 * The update of an object with two states.  Each state, on entry, plays a
 * clip of its unit and sends it a request; the first also copies a point of
 * the object's body to the unit.  Names and layouts are provisional.
 *
 * Inferred from the bytes: the two `Key` locals and their order.  The
 * prototype of `sub_F5A50` here is 64-bit, as the call without `clrldi`
 * needs; its accepted body (src/text/sub_F5A80.c) returns `unsigned int`,
 * the same register value.
 */
#include "clip_break.h"

typedef struct {
    Word state;
    float time;
    unsigned char entered;
} Mode;
typedef struct { char pad[0x20]; Vec pos; } Body;
typedef struct {
    char pad0[4];
    Body *body;
    char pad8[8];
    Unit *unit;
    Mode mode;
} Owner;
typedef struct Request {
    Entry *entry;
    char pad4[96];
    int f64;
    char pad68[24];
} __attribute__((aligned(16))) Request;
typedef struct { Word value; } Key;

extern void sub_F5AC8(unsigned long long) __attribute__((visibility("hidden")));
extern unsigned long long sub_F5A50(unsigned long long) __attribute__((visibility("hidden")));
extern void sub_11230(Entry *, Clip *, float, float, float);
extern void sub_17DD00(Unit *, Vec *);
extern void sub_17DCB0(unsigned long long);
extern void sub_137E0(Request *, int);
extern void sub_11070(Key *, Request *);

static inline unsigned char take_entered(Mode *m)
{
    unsigned char entered = m->entered;
    m->entered = 0;
    return entered;
}

static inline void play(Owner *o, Word kind)
{
    Unit *u = o->unit;
    Word index = pick_clip(u, kind, u->f5b4);
    if (index != -1)
        sub_11230(u->entry, &u->entry->model->clips[index], 0.0f, 1.0f, 0.1f);
}

static inline void request(Owner *o, int kind, Key *key)
{
    Unit *u = o->unit;
    Request req;
    sub_137E0(&req, kind);
    req.entry = u->entry;
    req.f64 = 1;
    sub_11070(key, &req);
}

void sub_F5C68(Owner *o)
{
    unsigned long long self = (Word)o;
    Mode *mode;
    Key second, first;
    sub_F5AC8(self);
    mode = &o->mode;
    switch (mode->state) {
    case 0:
        if (take_entered(mode)) {
            unsigned long long unit;
            Vec pos;
            play(o, 81);
            unit = sub_F5A50(self);
            pos = o->body->pos;
            sub_17DD00((Unit *)unit, &pos);
            request(o, 144, &first);
        }
        break;
    case 1:
        if (take_entered(mode)) {
            play(o, 41);
            sub_17DCB0(sub_F5A50(self));
            request(o, 26, &second);
        }
        break;
    }
}
