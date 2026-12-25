/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_462F8`
 * Address  : 0x000462F8 (disc)
 * Extent   : 0x000462F8 .. 0x00046428 (304 bytes, 76 instructions)
 * Callee   : `sub_44F98`, at 0x00044F98 (disc)
 * Callee   : `sub_44998`, at 0x00044998 (disc)
 * Callee   : `sub_13960`, at 0x00013960 (disc)
 * Callee   : `sub_126F0`, at 0x000126F0 (disc)
 * Callee   : `sub_11770`, at 0x00011770 (disc)
 * Callee   : `sub_12170`, at 0x00012170 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x0088A060, 0x0088A064, 0x0088A08C (disc)
 * Global   : `g_10723AC4`, at 0x10723AC4 (disc)
 * Global   : `g_10723AC8`, at 0x10723AC8 (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 */

extern void sub_44F98(void *, int) __attribute__((visibility("hidden")));

typedef struct { float x,y,z,w; } __attribute__((aligned(16))) Vec;

typedef struct { Vec *points; char rest[12]; } Path;
extern struct { int count; } g_10723AC4;
extern Path *g_10723AC8;
extern void sub_44998(void *, float) __attribute__((visibility("hidden")));
extern void sub_13960(void *);

extern struct { char pad[164]; float delta; } g_10731D00;
extern unsigned char sub_126F0(Path *,float);
extern float sub_11770(Path *,float,float,int,int);
extern Vec sub_12170(Path *,float);

typedef struct {
    char pad[20];
    struct Moby { char pad[48]; Vec position; } *m;
    char gap[1140];
    int index;
    char gap2[36];
    float speed;
    char gap3[4];
    float angle;
    char gap4[4];
    float time;
    char gap5[16];
    unsigned short flags;
} Object;

/* The final alignment word at 0x46424 is present in retail. */
void sub_462F8(Object *self)
{
    sub_44998(self, self->angle);
    int i = self->index;
    Path *p = i >= 0 && i < g_10723AC4.count ? &g_10723AC8[i] : 0;
    if (!p || sub_126F0(p,self->time)) {
        self->flags |= 2048;
        sub_44F98(self,2);
        return;
    }
    float t = sub_11770(p,self->time,self->speed * g_10731D00.delta,0,0);
    self->time = t;
    self->m->position = sub_12170(p,t);
    sub_13960(self->m);
}
