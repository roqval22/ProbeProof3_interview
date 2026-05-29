#include "eventhandler.h"
#include "../common/hal.h"
#include "../diagnose/diagnose.h"

void eh_init(void)
{
    // TODO: Initialize event handler
}

EventType_t eh_evaluate(void)
{
    if (diag_get_flag(DIAG_EVENT_MASS)) {
        return EVENT_MASS;
    }
    if (diag_get_flag(DIAG_EVENT_POSITIVE)) {
        return EVENT_POSITIVE;
    }
    return EVENT_NONE;
}

static const EventAction_t *get_action(EventType_t event)
{
    if (event >= EVENT_COUNT) {
        return &event_actions[EVENT_NONE];
    }
    return &event_actions[event];
}

void eh_react(EventType_t event)
{
    const EventAction_t *action = get_action(event);

    if (action->light->active) {
        HAL_Led_SetColor(action->light->color);
    } else {
        HAL_Led_SetColor(LED_OFF);
    }

    HAL_Buzzer_SetPwm(action->acoustic->frequency_hz, action->acoustic->duty_percent);
}
