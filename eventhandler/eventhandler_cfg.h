#ifndef EVENTHANDLER_CFG_H
#define EVENTHANDLER_CFG_H

#include "../common/types.h"
#include "../diagnose/diagnose_cfg.h"

#include <stdint.h>
#include <stdbool.h>

// All sound values are in digits (Hz and percent)
#define EH_SOUND_FREQ_FACTOR   1    // Frequency in Hz (digits)
#define EH_SOUND_DUTY_FACTOR   1    // Duty cycle in percent (digits)

typedef enum {
    EVENT_NONE = 0,
    EVENT_MASS,
    EVENT_POSITIVE,
    EVENT_COUNT,
} EventType_t;

typedef struct {
    uint32_t frequency;    // In Hz digits
    uint8_t duty;          // In percent digits
} Sound_t;

typedef struct {
    LedColor_t color;
    bool active;
} Light_t;

typedef struct {
    EventType_t event;
    const char *name;
} Descriptor_t;

typedef struct {
    const Sound_t *sound;
    const Light_t *light;
} Action_t;

extern const Descriptor_t descriptors[EVENT_COUNT];
extern const Sound_t sounds[EVENT_COUNT];
extern const Light_t lights[EVENT_COUNT];
extern const Action_t actions[EVENT_COUNT];

#endif // EVENTHANDLER_CFG_H
