/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_3DE58`
 * Address  : 0x0003DE58 (disc)
 * Extent   : 0x0003DE58 .. 0x0003DF30 (216 bytes, 54 instructions)
 * Callee   : `sub_13100`, at 0x00013100 (disc)
 * Callee   : `sub_11950`, at 0x00011950 (disc)
 * Callee   : `sub_13960`, at 0x00013960 (disc)
 * Global   : `g_10723AC0`, at 0x10723AC0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00889F28 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
struct Vec {float x,y,z,w;} __attribute__((aligned(16)));
struct Record {Vec rows[9];};
struct Body {Vec rows[4];char pad[160];Vec angles;};
struct Actor {char pad[20];Body *body;};
extern "C" Record *g_10723AC0;
extern "C" float sub_13100(float,float);
extern "C" void sub_11950(Body*,Vec*);
extern "C" void sub_13960(Body*);
extern "C" void sub_3DE58(Actor *p,int index,float height);
void sub_3DE58(Actor *p,int index,float height)
{
    Record *r=index==-1?0:&g_10723AC0[index];
    Vec pos=r->rows[3];
    pos.y+=height;
    p->body->rows[3]=pos;
    Vec forward=p->body->rows[2];
    p->body->angles.y=sub_13100(forward.x,forward.z);
    sub_11950(p->body,&p->body->angles);
    sub_13960(p->body);
}
