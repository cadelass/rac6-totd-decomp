/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3A000`
 * Address  : 0x0003A000 (disc)
 * Extent   : 0x0003A000 .. 0x0003A158 (344 bytes, 86 instructions)
 * Callee   : `sub_12C20`, at 0x00012C20 (disc)
 * Callee   : `sub_13940`, at 0x00013940 (disc)
 * Callee   : `sub_10C10`, at 0x00010C10 (disc)
 * Callee   : `sub_11700`, at 0x00011700 (disc)
 * Callee   : `sub_14150`, at 0x00014150 (disc)
 * Callee   : `sub_11A20`, at 0x00011A20 (disc)
 * Callee   : `sub_140E0`, at 0x000140E0 (disc)
 * Callee   : `sub_11980`, at 0x00011980 (disc)
 * Callee   : `sub_3A260`, at 0x0003A260 (disc)
 * Callee   : `sub_116E0`, at 0x000116E0 (disc)
 * Global   : `g_101AFD88`, at 0x101AFD88 (disc)
 * Global   : `g_101E7C14`, at 0x101E7C14 (disc)
 * Global   : `g_101E7B00`, at 0x101E7B00 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00889E04, 0x00889E18, 0x00889E1C (disc)
 * Flags    : -O2 -mno-sum-in-toc -falign-functions=4 -frename-registers -fno-strict-aliasing -ffunction-sections
 * Shared base addresses for fields accessed through one retail TOC entry.
 */

extern int sub_12C20(void);
extern int sub_13940(void);
extern int sub_116E0(void);
typedef unsigned U;
typedef unsigned char B;
typedef struct { U base,size,front,back; B reverse; } Arena;
typedef struct Object Object;
typedef void (*Init)(Object *,B *,U,B *,B *);
struct Object { Init *table; };
extern Object *g_101AFD88;
extern struct { B pad[264]; B *ptr; } g_101E7C14,g_101E7B00;
extern Arena *sub_14150(void);
extern void *sub_10C10(void), *sub_140E0(Object *);
extern void sub_11700(void *,int),sub_11A20(Object *),sub_11980(void *),sub_3A260(void *);
#define OBJ g_101AFD88
void sub_3A000(void)
{
    sub_12C20();
    sub_13940();
    sub_11700(sub_10C10(),1);
    Arena *a=sub_14150();
    Object *p;
    if (a->reverse) {
        a->reverse=1;
        U addr=(a->base+a->size-a->back-5296)&~15U;
        a->back=a->size-(addr-a->base);
        p=(Object *)addr;
    } else {
        U offset=(a->front+15)&~15U;
        a->front=offset+5296;
        p=(Object *)(a->base+offset);
    }
    OBJ=p;
    sub_11A20(OBJ);
    p=OBJ;
    B *x=g_101E7C14.ptr;
    p->table[2](p,x+2400,((U *)x)[664],g_101E7B00.ptr+44,x+2416);
    sub_11980(sub_140E0(OBJ));
    sub_3A260(sub_140E0(OBJ));
    sub_116E0();
}
