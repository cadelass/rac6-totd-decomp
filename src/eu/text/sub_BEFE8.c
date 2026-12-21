/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BEFE8
 * Extent   : 0x000BEFE8 .. 0x000BF148 (352 bytes, 88 instructions)
 * Callee   : `sub_10350`, at 0x00010350 (disc)
 * Callee   : `sub_103E0`, at 0x000103E0 (disc)
 * Callee   : `sub_115B0`, at 0x000115B0 (disc)
 * Callee   : `sub_116A0`, at 0x000116A0 (disc)
 * Callee   : `sub_13640`, at 0x00013640 (disc)
 * Callee   : `sub_13870`, at 0x00013870 (disc)
 * Callee   : `sub_13AE0`, at 0x00013AE0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890180 (disc)
 * Global   : `g_100292C4`, at 0x100292C4 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Part {
    char pad[121];
    unsigned char flags;
};

struct Owner {
    char pad0[80];
    unsigned short id;
    char pad52[22];
    unsigned flags;
    char pad6C[20];
    struct Part *first;
    char pad84[4];
    struct Part *second;
    char pad8C[60];
    void *handle;
};

struct Object {
    char pad0[20];
    struct Owner *owner;
    char pad18[60];
    char f54[444];
    char f210[24];
    char f228[917];
    unsigned char f5BD;
};

extern unsigned g_100292C4;
extern void sub_13640(void *, struct Owner *, void *);
extern void sub_115B0(void *);
extern void sub_103E0(void *, int);
extern void sub_13870(void *, unsigned, int);
extern void sub_116A0(struct Owner *, int);
extern void sub_10350(struct Part *, struct Part *);
extern void sub_13AE0(struct Object *);

void sub_BEFE8(struct Object *p)
{
    sub_13640(p->f228, p->owner, (char *)p->owner + 48);
    sub_115B0(p->f54);
    sub_103E0(p->f210, 0);
    p->f5BD = 4;
    unsigned flags = p->owner->flags;
    if (p->owner->handle)
        sub_13870(p->owner->handle, g_100292C4, 0);
    sub_116A0(p->owner, 1);
    if (p->owner->id != 0xFFFF) {
        struct Part *a = p->owner->first;
        struct Part *b = p->owner->second;
        sub_10350(a, b);
        if (a)
            a->flags &= ~8;
        if (b)
            b->flags &= ~8;
    }
    if (flags & 2)
        sub_13AE0(p);
}
