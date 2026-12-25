/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3C780`
 * Address  : 0x0003C780 (disc)
 * Extent   : 0x0003C780 .. 0x0003C89C (284 bytes, 71 instructions)
 * Callee   : `memcpy`, at 0x00012BB0 (disc)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_113F0`, at 0x000113F0 (disc)
 * Callee   : `sub_3C060`, at 0x0003C060 (disc)
 * Callee   : `sub_13450`, at 0x00013450 (disc)
 * Global   : `g_10006144`, at 0x10006144 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889E7C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
struct Table { int id[20]; };
struct Actor { char pad[36]; char receiver[28]; int field64; char rest[100]; unsigned state,previous; };
struct Config { char pad[56]; Table table; };
extern "C" Config g_10006144;
extern "C" char *sub_10550(char*);
extern "C" int sub_113F0(char*);
extern "C" void sub_3C060(Actor*,unsigned) __attribute__((visibility("hidden")));
extern "C" void sub_13450(char*,int);
extern "C" int sub_3C780(Actor *a,int state,int force);
int sub_3C780(Actor *a,int state,int force)
{
    Table table=g_10006144.table;
    a->previous=a->state;
    a->state=state;
    int id=table.id[state];
    int current=sub_113F0(sub_10550(a->receiver));
    if(force||id!=current){
        sub_3C060(a,a->state);
        sub_13450(a->receiver,id);
        char *o=sub_10550(a->receiver);
        (*(void(**)(char*))(*(char**)o+12))(o);
        a->field64=-1;
        return 1;
    }
    return 0;
}
