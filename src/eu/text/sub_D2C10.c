/*
 * Target   : EU (BCES00052)
 * Address  : 0x000D2C10 (disc)
 * Extent   : 0x000D2C10 .. 0x000D2CCC (188 bytes, 47 instructions)
 * Callee   : `sub_126A0`, at 0x000126A0 (disc)
 * Callee   : `sub_13BD0`, at 0x00013BD0 (disc)
 * Callee   : `sub_131D0`, at 0x000131D0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
typedef struct { float v[4]; } __attribute__((aligned(16))) Pair;
typedef struct Object Object;
struct Object {
    void (**vtable)(Object *);
    char pad[76];
    char data[464];
    Pair pair;
};
extern void sub_126A0(Object *, int, void *);
extern void *sub_13BD0(void);
extern void sub_131D0(void *, Object *);

static inline void setPair(Object *self, const Pair *value) { self->pair = *value; }
void sub_D2C10(Object *self, const Pair *value)
{
    setPair(self, value);
    self->vtable[3](self);
    sub_126A0(self, 468, self->data);
    self->vtable[4](self);
    sub_131D0(sub_13BD0(), self);
}
