/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014898
 * Extent   : 0x00014898 .. 0x000148DC (68 bytes, 17 instructions)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Basis {
    vector float r0;
    vector float r1;
    vector float r2;
};

struct Body {
    struct Basis basis;
    struct Vec4 pos;
};

struct Owner {
    char pad[0x14];
    struct Body *body;
};

void sub_14898(struct Owner *p0, const struct Vec4 *p1, const struct Basis *p2)
{
    p0->body->pos = *p1;
    p0->body->basis = *p2;
}
