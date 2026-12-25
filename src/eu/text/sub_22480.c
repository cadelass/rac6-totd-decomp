/*
 * Target   : EU (BCES00052)
 * Address  : 0x00022480 (disc)
 * Extent   : 0x00022480 .. 0x00022580 (256 bytes, 64 instructions)
 * Callee   : `sub_21E78`, at 0x00021E78 (disc)
 * Global   : `g_10000010`, at 0x10000010 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00888504, 0x00888508 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct { char pad[1488]; unsigned char index; } Object;
extern float g_10000010[];
extern void sub_21E78(void *, void *, int) __attribute__((visibility("hidden")));
void sub_22480(Object *p, float time, void *arg)
{
    if (time == 0.0f)
        p->index = 0;
    if (g_10000010[p->index] < time) {
        switch (p->index) {
        case 0: sub_21E78(p, arg, 0); break;
        case 1: sub_21E78(p, arg, 1); break;
        case 2:
            sub_21E78(p, arg, 0);
            sub_21E78(p, arg, 1);
            break;
        }
        ++p->index;
    }
}
