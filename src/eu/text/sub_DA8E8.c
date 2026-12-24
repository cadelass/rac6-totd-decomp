/*
 * Target   : EU (BCES00052)
 * Address  : 0x000DA8E8 (disc)
 * Extent   : 0x000DA8E8 .. 0x000DA988 (160 bytes, 40 instructions)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_12B60`, at 0x00012B60 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct Actor Actor;
struct Actor {
    void (**vtable)(Actor *);
    char pad4[16];
    unsigned handle;
};

typedef struct {
    char pad[4];
    void *entry;
    char pad8[8];
    Actor *actor;
    char pad14[4];
    int id;
} State;

extern int sub_10DC0(unsigned);
extern unsigned char sub_11330(unsigned);
extern float sub_12B60(void *);

void sub_DA8E8(State *s)
{
    _Bool active = sub_10DC0(s->actor->handle) == s->id && !sub_11330(s->actor->handle);
    if (active) {
        sub_12B60(s->entry);
        s->actor->vtable[34](s->actor);
    }
}
