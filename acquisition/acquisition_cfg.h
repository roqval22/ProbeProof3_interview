#ifndef ACQUISITION_CFG_H
#define ACQUISITION_CFG_H

#include "../common/types.h"
#include <stdint.h>

#define ACQ_FACTOR   100    // Conversion factor (multiply by this)
#define ACQ_OFFSET   0      // Conversion offset (add this)

typedef enum {
    INPUT_VOLTAGE = 0,
    INPUT_COUNT,
} InputIndex_t;

typedef struct {
    uint16_t raw;
    uint16_t value;
} Data_t;

typedef struct {
    InputIndex_t input;
    const char *unit;
} Descriptor_t;

extern Data_t inputs[INPUT_COUNT];
extern Descriptor_t descriptors[INPUT_COUNT];

#endif // ACQUISITION_CFG_H
