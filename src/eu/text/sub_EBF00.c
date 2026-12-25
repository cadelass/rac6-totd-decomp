/*
 * Target   : EU (BCES00052)
 * Address  : 0x000EBF00 (disc)
 * Extent   : 0x000EBF00 .. 0x000EBFD0 (208 bytes, 52 instructions)
 * Callee   : `sub_DE6B8`, at 0x000DE6B8 (disc)
 * Callee   : `sub_DE5C0`, at 0x000DE5C0 (disc)
 * Callee   : `sub_DE830`, at 0x000DE830 (disc)
 * Callee   : `sub_EBD68`, at 0x000EBD68 (disc)
 * Callee   : `sub_EBE28`, at 0x000EBE28 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
#define LOCAL __attribute__((visibility("hidden")))
typedef struct { char pad[148]; unsigned char busy; } Object;
extern _Bool sub_DE6B8(Object *);
extern _Bool sub_DE5C0(Object *);
extern _Bool sub_DE830(Object *);
extern _Bool sub_EBD68(Object *) LOCAL;
extern _Bool sub_EBE28(Object *) LOCAL;

int sub_EBF00(Object *o)
{
    if (sub_DE6B8(o) || sub_DE5C0(o))
        return 1;
    if (!o->busy) {
        if (sub_EBD68(o))
            return 1;
    } else {
        if (sub_EBE28(o))
            return 1;
    }
    return sub_DE830(o);
}
