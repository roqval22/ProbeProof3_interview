#ifndef EVENTHANDLER_H
#define EVENTHANDLER_H

#include "eventhandler_cfg.h"
#include "../diagnose/diagnose_cfg.h"

void eh_init(void);
EventType_t eh_evaluate(void);
const Action_t *eh_get_action(EventType_t event);
void eh_react(EventType_t event);

#endif // EVENTHANDLER_H
