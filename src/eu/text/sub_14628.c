/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014628
 * Extent   : 0x00014628 .. 0x000146C8 (160 bytes, 40 instructions)
 * Callee   : `sub_10A00`, at 0x00010A00 (disc)
 * Global   : `g_887EE0`, at 0x00887EE0 (disc)
 * Global   : `g_101AEF08`, at 0x101AEF08 (disc)
 * Global   : `g_10060004`, at 0x10060004 (disc)
 * Global   : `g_83A28C`, at 0x0083A28C (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00887F64 (disc)
 * Flags    : -O2 -falign-functions=4
 */


extern _Bool g_101AEF08;
extern void (**g_10060004)(void);
extern char g_83A28C[];
/* Weak references, tested for zero before they are used. */
extern char g_887EE0[] __attribute__((weak));
extern void sub_10A00(char *);

void sub_14628(void)
{
    if (__builtin_expect(g_101AEF08, 0))
        return;
    {
        void (*f)(void);
        while ((f = *g_10060004)) {
            g_10060004++;
            f();
        }
    }
    if (g_887EE0)
        sub_10A00(g_83A28C);
    g_101AEF08 = 1;
}
