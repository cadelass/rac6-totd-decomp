/*
 * Target   : EU (BCES00052)
 * Address  : 0x000F70D8 (disc)
 * Extent   : 0x000F70D8 .. 0x000F7200 (296 bytes, 74 instructions)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890E6C (disc)
 * Global   : `g_10731D00`, at 0x10731D00 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
struct sub_F70D8_state {
    unsigned int step;
    float time;
    unsigned char first;
};

struct sub_F70D8_body {
    char pad_0[0x258];
    char handle[4];
};

struct sub_F70D8_s0 {
    char pad_0[4];
    void *f_4;
    char pad_8[8];
    struct sub_F70D8_body *body;
    struct sub_F70D8_state state;
};

struct sub_F70D8_tuning {
    char pad_0[0xB4];
    float f_b4;
};

extern struct sub_F70D8_tuning g_10731D00[];
extern int sub_10DC0(void *);
extern _Bool sub_11330(void *);
extern _Bool sub_11190(void *);

static inline void enter(struct sub_F70D8_state *state, int step)
{
    state->step = step;
    state->first = 1;
    state->time = g_10731D00->f_b4;
}

static inline int busy(void *handle)
{
    return handle && sub_11190(handle);
}

void sub_F70D8(struct sub_F70D8_s0 *p0)
{
    struct sub_F70D8_state *state = &p0->state;
    switch (state->step) {
    case 0:
        if (sub_10DC0(p0->f_4) == 3 && sub_11330(p0->f_4))
            enter(state, 1);
        break;
    case 1:
        if (!busy(p0->body->handle))
            enter(state, 2);
        break;
    case 2:
        if (sub_11330(p0->f_4))
            enter(state, 3);
        break;
    }
}
