/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EA620 (disc)
 * Extent   : 0x000EA620 .. 0x000EA724 (260 bytes, 65 instructions)
 * Callee   : `sub_EA4D0`, at 0x000EA4D0 (disc)
 * Callee   : `sub_11230`, at 0x00011230 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00890B50, 0x00890B54, 0x00890B58 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct { float x,y,z; } Triple;
typedef struct { char gap[452]; Triple first; float pad; Triple second; } Mover;
typedef struct Unit Unit;
typedef struct { char gap[116]; void (*set)(Unit *, int); } Table;
struct Unit {
    Table *table;
    char gap[1356];
    Mover *mover;
    char gap2[68];
    struct Pair { Triple a, b; } pair;
    int state;
};
typedef struct { char gap[64]; char *base; } Data;
typedef struct { char gap[84]; Data *data; } Node;
typedef struct { void *table; Node *node; char gap[8]; Unit *unit; int value; } Actor;
typedef struct { char gap[16]; int value; unsigned *index; } Result;
extern __attribute__((visibility("hidden"))) Result *sub_EA4D0(Actor *);
extern void sub_11230(Node *, void *, float, float, float);

static inline void set(Triple *to, float x, float y, float z)
{
    to->x = x;
    to->y = y;
    to->z = z;
}
static inline void start(Unit *u)
{
    u->state = 1;
    if (u->mover) {
        struct Pair *p = &u->pair;
        set(&u->mover->first, p->a.x, p->a.y, p->a.z);
        set(&u->mover->second, p->b.x, p->b.y, p->b.z);
    }
    u->table->set(u, 1);
}
void sub_EA620(Actor *a)
{
    start(a->unit);
    Result *r = sub_EA4D0(a);
    unsigned *index = r->index;
    a->value = r->value;
    sub_11230(a->node, a->node->data->base + 32 * *index, 0.0f, 1.0f, 0.05f);
}
