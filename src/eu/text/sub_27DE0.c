/*
 * Target   : EU (BCES00052)
 * Address  : 0x00027DE0 (disc)
 * Extent   : 0x00027DE0 .. 0x00027FE0 (512 bytes, 128 instructions)
 * Callee   : `sub_12ED0`, at 0x00012ED0 (disc)
 * Callee   : `sub_13C00`, at 0x00013C00 (disc)
 * Callee   : `sub_13E10`, at 0x00013E10 (disc)
 * Callee   : `sub_137A0`, at 0x000137A0 (disc)
 * Callee   : `sub_12920`, at 0x00012920 (disc)
 * Global   : `g_101AEF28`, at 0x101AEF28 (disc)
 * Global   : `g_101AF0D8`, at 0x101AF0D8 (disc)
 * Global   : `g_1002CE60`, at 0x1002CE60 (disc)
 * Function : `sub_25198`, at 0x00025198 (disc), its descriptor at 0x00859FB8
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888664, 0x00888668, 0x0088866C, 0x00888690, 0x00888694 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct sub_27DE0_str {
    char pad_0[8];
    char *f_8;
};

extern void sub_25198(void);
extern char g_101AEF28[];
extern char g_101AF0D8[];
extern char g_1002CE60[];
extern char *sub_12ED0(int, int);
extern void sub_13C00(char *);
extern void sub_13E10(void (*)(void));
extern unsigned int sub_137A0(char *, unsigned int);
extern struct sub_27DE0_str *sub_12920(char *, unsigned int, int);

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
    struct sub_27DE0_str *e = sub_12920(get_mgr(), key, 0);
    if (e != 0)
        return e->f_8;
    return g_1002CE60;
}

char *sub_27DE0(int p0)
{
    unsigned int id;
    switch (p0) {
    case 1: id = 500; break;
    case 2: id = 502; break;
    case 3: id = 510; break;
    case 4: id = 506; break;
    case 5: id = 514; break;
    case 6: id = 508; break;
    case 7: id = 518; break;
    case 8: id = 522; break;
    case 9: id = 504; break;
    case 10: id = 512; break;
    case 11: id = 521; break;
    case 12: id = 519; break;
    case 13: id = 524; break;
    case 14: id = 516; break;
    case 15: id = 525; break;
    default:
        id = 0; break;
    }
    if (id == 0)
        return sub_12ED0(p0, 10);
    return lookup_str(id);
}
