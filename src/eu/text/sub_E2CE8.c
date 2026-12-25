/*
 * Target   : EU (BCES00052)
 * Address  : 0x000E2CE8 (disc)
 * Extent   : 0x000E2CE8 .. 0x000E2D68 (128 bytes, 32 instructions)
 * Callee   : `sub_E2960`, at 0x000E2960 (disc)
 * Callee   : `sub_E2C30`, at 0x000E2C30 (disc)
 * Callee   : `sub_E29E0`, at 0x000E29E0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -fno-strict-aliasing
 */
extern int sub_E2960(void *) __attribute__((visibility("hidden")));
extern int sub_E2C30(void *) __attribute__((visibility("hidden")));
extern int sub_E29E0(void *) __attribute__((visibility("hidden")));

int sub_E2CE8(void *p0)
{
    unsigned char r0 = sub_E2960(p0);
    if (r0 != 0) {
        return 1;
    } else {
        unsigned char r1 = sub_E2C30(p0);
        if (r1 == 0) {
            unsigned char r2 = sub_E29E0(p0);
            return (unsigned char)r2;
        } else {
            return 1;
        }
    }
}
