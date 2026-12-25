/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EA788 (disc)
 * Extent   : 0x000EA788 .. 0x000EAA18 (656 bytes, 164 instructions)
 * Callee   : `sub_11A50`, at 0x00011A50 (disc)
 * Callee   : `sub_C6DB0`, at 0x000C6DB0 (disc)
 * Callee   : `sub_C6ED0`, at 0x000C6ED0 (disc)
 * Callee   : `sub_13DE0`, at 0x00013DE0 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Global   : `g_1064FC80`, at 0x1064FC80 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890B60, 0x00890B64, 0x00890B68, 0x00890B6C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#include "../text/actor.h"
#include "FPU.h"

typedef struct Owner Owner;
typedef struct {
    char pad[88];
    int (*select)(Owner *, int);
    char pad5c[0x94 - 92];
    void *(*target)(Owner *, int);
} Methods;
struct Owner { Methods *table; };

typedef struct { float value0, value; } Value;
typedef struct { char pad[48]; Vec position; } Node;
typedef struct {
    char pad[4];
    Node *node;
    char pad8[8];
    Owner *owner;
    char pad14[12];
    Vec point;
} Watcher;
typedef struct {
    Vec direction;
    int kind;
    void *target;
} Message;

extern Value *sub_11A50(Owner *, int);
extern _Bool sub_C6DB0(Value *, int);
extern unsigned int sub_C6ED0(Value *, int);
extern void sub_13DE0(void *, Message *, int);
extern _Bool sub_BEE18(Owner *, int, int);

static inline Entry *find_entry(Word id)
{
    Word index = id & 0xffff;
    if (index <= g_1064FC80.last) {
        Entry *entry = &g_1064FC80.entries[index];
        Word v = entry->id;
        int different = (int)((v - id) | (id - v)) >> 31;
        return (Entry *)((Word)entry & ~different);
    }
    return 0;
}

static inline Vec vec_sub(const Vec *a, const Vec *b)
{
    Vec r;
    r.x = a->x - b->x;
    r.y = a->y - b->y;
    r.z = a->z - b->z;
    r.w = a->w - b->w;
    return r;
}

static inline void normalize(Vec *v)
{
    float square = v->x * v->x + v->y * v->y + v->z * v->z;
    float inverse = 1.0f / ppu_sqrt(square);
    float keep = ppu_fsub(square, 1e-30f);
    v->x = ppu_fsel(keep, v->x * inverse, 1.0f);
    v->y = ppu_fsel(keep, v->y * inverse, 0.0f);
    v->z = ppu_fsel(keep, v->z * inverse, 0.0f);
}

static inline _Bool activate(Watcher *s, int id)
{
    int action = s->owner->table->select(s->owner, id);
    return sub_BEE18(s->owner, action, 1);
}

int sub_EA788(Watcher *s)
{
    Value *v = sub_11A50(s->owner, 227);
    void *target;
    if (v && !sub_C6DB0(v, 4)) {
        if (find_entry(sub_C6ED0(v, 4)))
            return 0;
    }
    sub_11A50(s->owner, 108)->value = 0.0f;
    target = s->owner->table->target(s->owner, 5);
    if (target) {
        Message m;
        m.direction = vec_sub(&s->node->position, &s->point);
        m.kind = 5;
        m.target = target;
        normalize(&m.direction);
        sub_13DE0((char *)s->owner + 104, &m, 761);
        return activate(s, 22);
    }
    return activate(s, 21);
}
