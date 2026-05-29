#ifndef DIAGNOSE_CFG_H
#define DIAGNOSE_CFG_H

#include "../common/types.h"
#include <stdbool.h>

// Voltage values are in digits (0-4095 for 12-bit ADC)
#define DIAG_VOLTAGE_FACTOR  1     // Conversion factor from ADC digits
#define DIAG_VOLTAGE_OFFSET  0     // Conversion offset

typedef enum {
    EVENT_MASS = 0,
    EVENT_POSITIVE,
    EVENT_COUNT,
} EventIndex_t;

typedef struct {
    uint16_t threshold;    // In digits
    Condition_t condition;
    bool isFlagActive;
} EventCfg_t;

extern EventCfg_t EventCfg[EVENT_COUNT];

#endif // DIAGNOSE_CFG_H
