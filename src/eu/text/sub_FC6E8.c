/*
 * Target   : EU (BCES00052)
 * Address  : 0x000FC6E8 (disc)
 * Extent   : 0x000FC6E8 .. 0x000FC800 (280 bytes, 70 instructions)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct Actor Actor;
struct Actor {
    int (**vtable)(Actor *, int);
    char pad4[16];
    unsigned handle;
};

typedef struct State State;
struct State {
    void (**vtable)(State *);
    char pad4[12];
    Actor *actor;
    unsigned char flag;
    int count, id;
};

extern int sub_10DC0(unsigned);
extern unsigned char sub_11330(unsigned);
extern unsigned char sub_BEE18(Actor *, int, int);

int sub_FC6E8(State *s)
{
    _Bool active = sub_10DC0(s->actor->handle) != s->id ||
        (sub_11330(s->actor->handle) && !s->flag);
    if (!active)
        return 0;
    if (--s->count == 0) {
        int id = s->actor->vtable[22](s->actor, 16);
        return sub_BEE18(s->actor, id, 1);
    }
    s->vtable[9](s);
    return 0;
}
