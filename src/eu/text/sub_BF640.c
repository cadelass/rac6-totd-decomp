/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BF640
 * Extent   : 0x000BF640 .. 0x000BF778 (312 bytes, 78 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Object;
typedef unsigned char (*Predicate)(struct Object *);
struct Object {
    Predicate *vtable;
    char pad[0xB0];
    unsigned flags;
};

int sub_BF640(struct Object *p)
{
    if ((_Bool)(((p->flags & 2) || p->vtable[15](p)) && p->vtable[25](p)))
        return 1;
    if (p->flags & 4) {
        _Bool failed = !p->vtable[24](p);
        return !failed;
    }
    return 0;
}
