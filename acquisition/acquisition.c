#include "acquisition.h"
#include "../common/hal.h"
#include <stddef.h>
#include <string.h>

void acq_init(void)
{
    // TODO: Initialize inputs
}

void acq_update(void)
{
    // TODO: Read ADC and convert values
}

const Data_t *acq_get_data(InputIndex_t idx)
{
    // TODO: Return input data
    return NULL;
}

uint16_t acq_get_voltage(void)
{
    const Data_t *input = acq_get_data(INPUT_VOLTAGE);
    return (input != NULL) ? input->value : 0u;
}
