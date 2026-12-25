/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_27FE0`
 * Address  : 0x00027FE0 (disc)
 * Extent   : 0x00027FE0 .. 0x00028190 (432 bytes, 108 instructions)
 * Callee   : `sub_12920`, at 0x00012920 (disc)
 * Callee   : `sub_137A0`, at 0x000137A0 (disc)
 * Callee   : `sub_13C00`, at 0x00013C00 (disc)
 * Callee   : `sub_13E10`, at 0x00013E10 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888664, 0x00888668, 0x0088866C, 0x00888690 (disc)
 * Global   : `g_1002CE60`, at 0x1002CE60 (disc)
 * Global   : `g_101AEF28`, at 0x101AEF28 (disc)
 * Global   : `g_101AF0D8`, at 0x101AF0D8 (disc)
 * Function : `sub_25198`, at 0x00025198 (disc), its descriptor at 0x00859FB8
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-exceptions
 *            -ffunction-sections
 */

struct S {
    char pad[16];
};

struct Entry {
    char pad_0[8];
    const char *text;
};

extern "C" {
extern void sub_25198(void);
extern const char g_1002CE60[];
extern long long g_101AEF28;
extern S g_101AF0D8;
extern void sub_13C00(S *);
extern void sub_13E10(void (*)(void));
extern void *sub_137A0(S *, int);
extern Entry *sub_12920(S *, void *, int);
}

static inline S &get_s()
{
    if (!*(char *)&g_101AEF28) {
        sub_13C00(&g_101AF0D8);
        *(char *)&g_101AEF28 = 1;
        sub_13E10(sub_25198);
    }
    return g_101AF0D8;
}

static inline const char *get_str(int id)
{
    void *h = sub_137A0(&get_s(), id);
    Entry *e = sub_12920(&get_s(), h, 0);
    if (e != 0)
        return e->text;
    return g_1002CE60;
}

extern "C" const char *sub_27FE0(int p0);
const char *sub_27FE0(int p0)
{
    switch (p0) {
    case 0:
        return get_str(792);
    case 1:
        return get_str(791);
    default:
        return g_1002CE60;
    }
}
