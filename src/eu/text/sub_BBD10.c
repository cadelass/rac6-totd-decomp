/*
 * Target   : EU (BCES00052)
 * Address  : 0x000BBD10
 * Extent   : 0x000BBD10 .. 0x000BBD80 (112 bytes, 28 instructions)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x008900F0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers
 */

typedef struct {
    int id;
    float val;
    float timer;
    int src;
} Entry;

typedef struct {
    char pad_00[4];
    float f_04;
    float f_08;
    float f_0c;
    float f_10;
    char pad_14[4];
    float f_18;
    int f_1c;
    char pad_20[12];
    int f_2c;
    char pad_30[8];
    int f_38[4];
    float f_48[4];
    char pad_58[52];
    float f_8c;
    char pad_90[4];
    float f_94;
    Entry entries[2];
} Obj;

void sub_BBD10(Obj *p0, float p1, int p2)
{
    int i;

    p0->f_08 = p1;
    p0->f_04 = p1;
    p0->f_0c = 0.0f;
    p0->f_10 = 0.0f;
    p0->f_18 = 1.0f;
    p0->f_1c = p2;
    p0->f_2c = 0;
    p0->f_8c = -1.0f;
    p0->f_94 = 0.0f;
    for (i = 0; i < 2; i++) {
        p0->entries[i].id = 0;
    }

    for (i = 0; i < 4; i++) {
        p0->f_38[i] = 0;
        p0->f_48[i] = 0.0f;
    }
}
