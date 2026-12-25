/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_FD098`
 * Address  : 0x000FD098 (disc)
 * Extent   : 0x000FD098 .. 0x000FD320 (648 bytes, 162 instructions)
 * Callee   : `sub_133E0`, at 0x000133E0 (disc)
 * Callee   : `sub_14000`, at 0x00014000 (disc)
 * Callee   : `sub_10BC0`, at 0x00010BC0 (disc)
 * Callee   : `sub_10DC0`, at 0x00010DC0 (disc)
 * Callee   : `sub_11330`, at 0x00011330 (disc)
 * Callee   : `sub_FD018`, at 0x000FD018 (disc)
 * Callee   : `sub_137E0`, at 0x000137E0 (disc)
 * Callee   : `sub_11070`, at 0x00011070 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slots    : 0x00891010, 0x00891014, 0x00891018 (disc)
 * Global   : `g_10731DA0`, at 0x10731DA0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
struct sub_FD098_vector { float x, y, z, w; } __attribute__((aligned(16)));
struct sub_FD098_moby {
    char pad_0[0x10];
    sub_FD098_vector turn;
};
struct sub_FD098_request {
    unsigned int owner;
    char pad_4[100 - 4];
    int count;
    char pad_68[128 - 104];
} __attribute__((aligned(16)));
struct sub_FD098_entry;
struct sub_FD098_body {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void leave(float);
    char pad_4[0x14 - 4];
    sub_FD098_moby *moby;
};
struct sub_FD098_s0 {
    char pad_0[0x10];
    sub_FD098_body *body;
    int state;
    int last;
    float delay;
    unsigned int count;
};

extern "C" {
extern char g_10731DA0[];
void sub_133E0(sub_FD098_s0 *);
bool sub_14000(void *, float *, float);
void sub_10BC0(sub_FD098_request *, sub_FD098_vector *, float);
int sub_10DC0(sub_FD098_moby *);
bool sub_11330(sub_FD098_moby *);
void sub_FD018(unsigned long long, unsigned int) __attribute__((visibility("hidden")));
void sub_137E0(sub_FD098_request *, int);
void sub_11070(void *, sub_FD098_request *);
void sub_FD098(sub_FD098_s0 *);
}

void sub_FD098(sub_FD098_s0 *p0)
{
    sub_FD098_request request;
    sub_133E0((sub_FD098_s0 *)(unsigned int)p0);
    switch (p0->state) {
    case 1:
        if (sub_10DC0(p0->body->moby) != p0->last || sub_11330(p0->body->moby)) {
            unsigned int n = p0->count;
            p0->delay = 1.0f;
            p0->state = 2;
            p0->count = n + 1;
            sub_FD018((unsigned int)p0, n);
            int result;
            sub_137E0(&request, 22);
            request.owner = (unsigned int)p0->body->moby;
            request.count = 1;
            sub_11070(&result, &request);
        }
        break;
    case 2: {
        if (sub_14000(g_10731DA0, &p0->delay, 1.0f)) {
            unsigned int n = p0->count;
            p0->count = n + 1;
            sub_FD018((unsigned int)p0, n);
            if (p0->count <= 2)
                p0->delay = 1.0f;
            else
                p0->state = 3;
        }
        for (unsigned int i = 0; i < p0->count; i++) {
            sub_FD098_vector turn = p0->body->moby->turn;
            sub_10BC0(&request, &turn, i * 2.0943952f);
        }
        break;
    }
    case 3:
        p0->body->leave(1.0f);
        break;
    }
}
