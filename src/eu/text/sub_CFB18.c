/*
 * Target   : EU (BCES00052)
 * Address  : 0x000CFB18
 * Extent   : 0x000CFB18 .. 0x000CFB48 (48 bytes, 12 instructions)
 * Callee   : `sub_CFA78`, at 0x000CFA78 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */
typedef struct {
    char pad[100];
    float value;
} Probe;

extern int sub_CFA78(unsigned long long, float) __attribute__((visibility("hidden")));

unsigned char sub_CFB18(Probe *self)
{
    return sub_CFA78((unsigned)self, self->value);
}
