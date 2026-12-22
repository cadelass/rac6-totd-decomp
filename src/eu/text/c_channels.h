#ifndef EU_C_CHANNELS_H
#define EU_C_CHANNELS_H

typedef struct {
    float values[5];
    unsigned int key[5];
    unsigned int fixed;
    unsigned int pending;
} Channels;

#endif
