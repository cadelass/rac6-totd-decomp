#ifndef EU_DF7F0_H
#define EU_DF7F0_H

typedef unsigned int Block16 __attribute__((mode(TI)));

typedef struct {
    char pad[48];
    Block16 field30;
    char pad40[256];
    Block16 field140;
} Record;

typedef struct {
    char pad[20];
    Record *record;
} Owner;

typedef struct {
    char pad[16];
    Owner *owner;
    char pad14[12];
    Block16 saved30;
    Block16 saved140;
} Snapshot;

#endif
