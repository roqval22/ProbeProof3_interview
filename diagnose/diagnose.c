#include "diagnose.h"

void diag_init(void)
{
    for (int i = 0; i < EVENT_COUNT; ++i) {
        EventCfg[i].isFlagActive = false;
    }
}

void diag_process_voltage(uint16_t voltage)
{
    for (int i = 0; i < EVENT_COUNT; ++i) {
        EventCfg_t *event = &EventCfg[i];

        switch (event->condition) {
            case CONDITION_LESS:
                event->isFlagActive = (voltage < event->threshold);
                break;

            case CONDITION_LESS_EQUAL:
                event->isFlagActive = (voltage <= event->threshold);
                break;

            case CONDITION_GREATER:
                event->isFlagActive = (voltage > event->threshold);
                break;

            case CONDITION_GREATER_EQUAL:
                event->isFlagActive = (voltage >= event->threshold);
                break;

            default:
                event->isFlagActive = false;
                break;
        }
    }
}

bool diag_get_flag(EventIndex_t idx)
{
    if (idx >= EVENT_COUNT) {
        return false;
    }
    return EventCfg[idx].isFlagActive;
}

EventIndex_t diag_get_active_event(void)
{
    if (diag_get_flag(EVENT_MASS)) {
        return EVENT_MASS;
    }
    if (diag_get_flag(EVENT_POSITIVE)) {
        return EVENT_POSITIVE;
    }
    return EVENT_COUNT;
}
