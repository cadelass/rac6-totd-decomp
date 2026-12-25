/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F4AA0 (disc)
 * Extent   : 0x000F4AA0 .. 0x000F4BD8 (312 bytes, 78 instructions)
 * Callee   : `sub_11660`, at 0x00011660 (disc)
 * Callee   : `sub_116D0`, at 0x000116D0 (disc)
 * Strict aliasing changes the prologue at +12 bytes.
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

typedef struct { char pad[52]; unsigned flags; char gap[472]; unsigned char active; } Part;
typedef struct Unit Unit;
typedef struct { char pad[36]; Part *(*get)(Unit *,int); } Table;
struct Unit { Table *table; };
typedef struct { char pad[2]; unsigned short count; } List;
typedef struct { char pad[116]; List *list; } Model;
typedef struct { char pad[128]; Model *model; } Node;
typedef struct { char pad[4]; Node *node; char gap[8]; Unit *unit; } Action;
typedef struct { char pad[10]; unsigned char flags; } Element;
typedef struct { Element *element; } Ref;
extern Ref sub_11660(Model *, int);
extern void sub_116D0(Node *, int, int);

void sub_F4AA0(Action *a)
{
    a->unit->table->get(a->unit, 108)->flags &= ~4u;
    a->unit->table->get(a->unit, 111)->active = 1;
    List *list = a->node->model->list;
    unsigned i;
    for (i = 0; i < list->count; ++i) {
        Ref r = sub_11660(a->node->model, i);
        r.element->flags &= 0x3f;
    }
    sub_116D0(a->node, 0, 7);
}
