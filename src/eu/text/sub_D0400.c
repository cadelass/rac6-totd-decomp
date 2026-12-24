/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D0400 (disc)
 * Extent   : 0x000D0400 .. 0x000D047C (124 bytes, 31 instructions)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_CC870`, at 0x000CC870 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct { float x, y, z; } Point;
typedef struct {
    char pad[452];
    Point position;
} Actor;

typedef struct {
    Actor *actor;
    unsigned handle;
    char pad8[20];
    int voice;
    Point from __attribute__((aligned(16)));
} Shot;

extern int sub_10DC0(unsigned);
extern void sub_CC870(unsigned long long, int);

static inline Point position(Actor *a) { return a->position; }

void sub_D0400(Shot *s)
{
    if (sub_10DC0(s->handle) != s->voice && s->voice != -1)
        sub_CC870((unsigned)s, s->voice);
    s->from = position(s->actor);
}
