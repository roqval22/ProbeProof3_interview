#include "eventhandler_cfg.h"

const Descriptor_t descriptors[EVENT_COUNT] = {
    { EVENT_NONE, "None" },
    { EVENT_MASS, "Ground detected" },
    { EVENT_POSITIVE, "Positive detected" },
};

const Sound_t sounds[EVENT_COUNT] = {
    { 0u, 0u },
    { 400u, 20u },
    { 2000u, 50u },
};

const Light_t lights[EVENT_COUNT] = {
    { LED_OFF, false },
    { LED_RED, true },
    { LED_GREEN, true },
};

const Action_t actions[EVENT_COUNT] = {
    { &sounds[EVENT_NONE], &lights[EVENT_NONE] },
    { &sounds[EVENT_MASS], &lights[EVENT_MASS] },
    { &sounds[EVENT_POSITIVE], &lights[EVENT_POSITIVE] },
};
