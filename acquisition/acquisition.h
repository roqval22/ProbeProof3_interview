#ifndef ACQUISITION_H
#define ACQUISITION_H

#include "acquisition_cfg.h"

void acq_init(void);
void acq_update(void);
const Data_t *acq_get_data(InputIndex_t idx);
uint16_t acq_get_voltage(void);

#endif // ACQUISITION_H
