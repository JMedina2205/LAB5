/*
 * ADC.c
 *
 * Created: 4/23/2026 11:31:10 AM
 *  Author: jmedina
 */ 
#include <avr/io.h>
#include "ADC.h"

void ADC_init(void)
{
	ADMUX = (1 << REFS0); // AVcc REFERENCIA
	ADCSRA = (1 << ADEN) | (1 << ADPS2) | (1 << ADPS1); // PRESCALER 64
}

uint16_t ADC_read(uint8_t channel)
{
	ADMUX = (ADMUX & 0xF0) | (channel & 0x0F);

	ADCSRA |= (1 << ADSC);
	while (ADCSRA & (1 << ADSC));

	return ADC;
}