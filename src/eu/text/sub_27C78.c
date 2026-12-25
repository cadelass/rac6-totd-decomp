/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027C78 (disc)
 * Extent   : 0x00027C78 .. 0x00027DE0 (360 bytes, 90 instructions)
 * Callee   : `sub_11D30`, at 0x00011D30 (disc)
 * Callee   : `sub_13C00`, at 0x00013C00 (disc)
 * Callee   : `sub_13E10`, at 0x00013E10 (disc)
 * Callee   : `sub_137A0`, at 0x000137A0 (disc)
 * Callee   : `sub_12920`, at 0x00012920 (disc)
 * Global   : `g_101AEF28`, at 0x101AEF28 (disc)
 * Global   : `g_101AF0D8`, at 0x101AF0D8 (disc)
 * Global   : `g_1002CE60`, at 0x1002CE60 (disc)
 * Function : `sub_25198`, at 0x00025198 (disc), its descriptor at 0x00859FB8
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888664, 0x00888668, 0x0088866C, 0x00888690 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_27C78_pair {
    unsigned int f_0;
    unsigned int f_4;
};

struct sub_27C78_str {
    char pad_0[8];
    char *f_8;
};

extern void sub_25198(void);
extern char g_101AEF28[];
extern char g_101AF0D8[];
extern char g_1002CE60[];
extern struct sub_27C78_pair *sub_11D30(char *, unsigned int);
extern void sub_13C00(char *);
extern void sub_13E10(void (*)(void));
extern unsigned int sub_137A0(char *, unsigned int);
extern struct sub_27C78_str *sub_12920(char *, unsigned int, int);

static inline char *get_mgr(void)
{
    if (*(unsigned char *)g_101AEF28 == 0) {
        sub_13C00(g_101AF0D8);
        *(unsigned char *)g_101AEF28 = 1;
        sub_13E10(sub_25198);
    }
    return g_101AF0D8;
}

static inline char *lookup_str(unsigned int id)
{
    unsigned int key = sub_137A0(get_mgr(), id);
    struct sub_27C78_str *e = sub_12920(get_mgr(), key, 0);
    if (e != 0)
        return e->f_8;
    return g_1002CE60;
}

char *sub_27C78(char *p0, unsigned int p1)
{
    struct sub_27C78_pair *p = sub_11D30(p0, p1 - 1);
    return lookup_str(p->f_0);
}
