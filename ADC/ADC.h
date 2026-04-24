/*
 * ADC.h
 *
 * Created: 4/23/2026 11:31:19 AM
 *  Author: jmedina
 */ 


#ifndef ADC_H
#define ADC_H

#include <stdint.h>

void ADC_init(void);
uint16_t ADC_read(uint8_t channel);

#endif /* ADC_H_ */