#ifndef DIAGNOSE_H
#define DIAGNOSE_H

#include "diagnose_cfg.h"

void diag_init(void);
void diag_process_voltage(uint16_t voltage);
bool diag_get_flag(EventIndex_t idx);
EventIndex_t diag_get_active_event(void);

#endif // DIAGNOSE_H
