/*
 * Target   : EU (BCES00052)
 * Symbol   : `sub_FB248`
 * Address  : 0x000FB248 (disc)
 * Extent   : 0x000FB248 .. 0x000FB398 (336 bytes, 84 instructions)
 * Callee   : `sub_11190`, at 0x00011190 (disc)
 * Callee   : `sub_12830`, at 0x00012830 (disc)
 * Callee   : `sub_CA718`, at 0x000CA718 (disc)
 * Callee   : `sub_BEE18`, at 0x000BEE18 (disc)
 * Callee   : `sub_10550`, at 0x00010550 (disc)
 * Callee   : `sub_113F0`, at 0x000113F0 (disc)
 * Callee   : `sub_10AA0`, at 0x00010AA0 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890F6C (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 *            -fno-rtti -fno-exceptions -ffunction-sections
 */
struct sub_FB248_body {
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
    virtual int select(int);
    char pad_4[0x54 - 4];
    char f_54[0x258 - 0x54];
    char handle[0x538 - 0x258];
    unsigned int f_538;
};
struct sub_FB248_found {
    char pad_0[0x40];
    void *f_40;
};
struct sub_FB248_object {
    char pad_0[0x20];
    unsigned int flags;
};
struct sub_FB248_s0 {
    char pad_0[0x10];
    struct sub_FB248_body *body;
    char pad_14[0xF0 - 0x14];
    float f_f0;
};

extern "C" {
extern bool sub_11190(void *);
extern struct sub_FB248_found *sub_12830(unsigned int);
extern bool sub_CA718(unsigned long long, struct sub_FB248_body *);
extern bool sub_BEE18(unsigned long long, int, int);
extern struct sub_FB248_object *sub_10550(void *);
extern int sub_113F0(unsigned long long);
extern bool sub_10AA0(int, int);
extern int sub_FB248(struct sub_FB248_s0 *);

}

static inline bool busy(void *handle)
{
    return handle && sub_11190(handle);
}

int sub_FB248(struct sub_FB248_s0 *p0)
{
    struct sub_FB248_found *found;
    struct sub_FB248_body *body;
    int done = 0;

    if (busy(p0->body->handle)
        && (found = sub_12830(p0->body->f_538)) != 0
        && found->f_40
        && !sub_CA718((unsigned int)found->f_40, p0->body)
        && p0->f_f0 < 36.0f) {
        int id = p0->body->select(17);
        body = p0->body;
        if (sub_BEE18((unsigned int)body, id, 1)) {
            unsigned int object = (unsigned int)sub_10550(body->f_54);
            done = 1;
            if (sub_10AA0(sub_113F0(object), 416))
                ((struct sub_FB248_object *)object)->flags = (((struct sub_FB248_object *)object)->flags | 1) & ~2;
        }
    }
    return done;
}
