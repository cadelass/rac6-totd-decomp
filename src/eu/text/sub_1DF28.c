/*
 * Target   : EU (BCES00052)
 * Address  : 0x0001DF28
 * Extent   : 0x0001DF28 .. 0x0001E050 (296 bytes, 74 instructions)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_113F0`, at 0x000113F0 (disc)
 * Callee   : `sub_1DB48`, at 0x0001DB48 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008882CC (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_1DF28_target {
    char pad_0[0x1C];
    unsigned char active;
};

struct sub_1DF28_actor {
    char pad_0[0x5C4];
    struct sub_1DF28_target *target;
};

extern char *sub_10550(char *);
extern int sub_113F0(char *);
extern unsigned char sub_1DB48(struct sub_1DF28_actor *, float)
    __attribute__((visibility("hidden")));
extern unsigned char sub_BEE18(struct sub_1DF28_actor *, int, int);

int sub_1DF28(struct sub_1DF28_actor *p0)
{
    struct sub_1DF28_target *u = p0->target;
    _Bool ok;
    if (u != 0 && u->active == 0) {
        if (sub_BEE18(p0, 0x499, 1))
            return 1;
    }
    u = p0->target;
    ok = (u == 0 || sub_113F0(sub_10550((char *)u + 0x14B0)) != 0x45F)
         && sub_1DB48(p0, 0.0f);
    if (ok)
        return sub_BEE18(p0, 0x499, 1);
    return 0;
}
