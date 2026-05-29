#ifndef COMMON_HAL_H
#define COMMON_HAL_H

#include "types.h"
#include <stdint.h>
#include <stdbool.h>

bool HAL_Adc_ReadRaw(uint32_t channel, uint32_t *rawValue);
void HAL_Buzzer_SetPwm(uint32_t frequency_hz, uint8_t duty_percent);
void HAL_Led_SetColor(LedColor_t color);

#endif // COMMON_HAL_H
