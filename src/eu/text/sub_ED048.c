/*
 * Target   : EU (BCES00052)
 * Address  : 0x000ED048 (disc)
 * Extent   : 0x000ED048 .. 0x000ED158 (272 bytes, 68 instructions)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_ECE88`, at 0x000ECE88 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct Owner Owner;
typedef struct { char pad[88]; int (*select)(Owner *, int); } Table;
struct Owner { Table *table; };
typedef struct {
    char pad[16]; Owner *owner;
    char pad14[0x9c - 0x14]; unsigned char f9c;
    char pad9d[0xf3 - 0x9d]; unsigned char ff3;
} State;
extern _Bool sub_BEE18(Owner *, int, int);
extern _Bool sub_ECE88(State *) __attribute__((visibility("hidden")));

static inline _Bool activate(State *s, int id)
{
    int action = s->owner->table->select(s->owner, id);
    return sub_BEE18(s->owner, action, 1);
}

int sub_ED048(State *s)
{
    if (s->ff3 && activate(s, 2))
        return 1;
    if (s->f9c && activate(s, 19))
        return 1;
    return sub_ECE88(s);
}
