/*
 * Target   : EU (BCES00052)
 * Address  : 0x0003A158 (disc)
 * Extent   : 0x0003A158 .. 0x0003A234 (220 bytes, 55 instructions)
 * Callee   : `sub_10F70`, at 0x00010F70 (disc)
 * Callee   : `sub_11460`, at 0x00011460 (disc)
 * Callee   : `sub_13ED0`, at 0x00013ED0 (disc)
 * Callee   : `sub_13F00`, at 0x00013F00 (disc)
 * Callee   : `sub_140C0`, at 0x000140C0 (disc)
 * Callee   : `sub_3A000`, at 0x0003A000 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889E08, 0x00889E20 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
/* Ignored integer results reproduce argument scheduling (docs/COMPILER.md). */
struct Settings { int kind, index; float a, b, c; };
extern int sub_13F00(int, int);
extern int sub_13ED0(int, int, float, float);
extern void sub_11460(struct Settings *);
extern void sub_10F70(int, struct Settings *);
extern __attribute__((visibility("hidden"))) void sub_3A000(void);
extern void sub_140C0(struct Settings *);

void sub_3A158(void)
{
    struct Settings settings;
    sub_13F00(2, 1);
    sub_13F00(7, 1);
    sub_13ED0(2, 0, 0.0f, 1.0f);
    sub_13ED0(7, 0, 0.0f, 1.0f);
    sub_11460(&settings);
    settings.b = 1.0f;
    settings.c = settings.a = 0.0f;
    settings.kind = 3;
    settings.index = 0;
    sub_10F70(0, &settings);
    sub_3A000();
    sub_140C0(&settings);
}
