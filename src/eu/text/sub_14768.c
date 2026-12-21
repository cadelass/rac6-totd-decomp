/*
 * Target   : EU (BCES00052)
 * Address  : 0x00014768
 * Extent   : 0x00014768 .. 0x00014790 (40 bytes, 10 instructions)
 * Flags    : -O2 -falign-functions=4
 */

/* A 16-byte record passed by value: it arrives in r5:r6 and is spilled to
 * the caller's parameter area, from which the word at 8 is read back. */
struct Pair {
    unsigned long long a;
    unsigned int b;
};

void sub_14768(char *p0, int p1, struct Pair p2)
{
    *(unsigned int *)(p0 + 0x68) = p2.b;
    *(unsigned short *)(p0 + 0x58) = 1;
    *(unsigned short *)(p0 + 0x5A) = 1;
    *(unsigned long long *)(p0 + 0x60) = p2.a;
    *(unsigned int *)(p0 + 0x54) = p1;
}
