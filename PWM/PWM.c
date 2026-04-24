/*
 * PWM.c
 *
 * Created: 4/17/2026 8:14:45 AM
 *  Author: jmedina
 */ 

#include <avr/io.h>
#include "PWM.h"

void initPWM0A(uint8_t invertFlag, uint8_t modo, uint16_t prescaler)
{
	// SALIDAS PWM
	DDRD |= (1 << DDD6); // OC0A (PD6)
	DDRD |= (1 << DDD5); // OC0B (PD5)

	// MODO PWM
	if (modo == fastPWM) {
		TCCR0A |= (1 << WGM00) | (1 << WGM01);
		} else if (modo == phaseCorrectPWM) {
		TCCR0A |= (1 << WGM00);
	}

	// No invertido (RECOMENDADO)
	if (invertFlag == no_invertido) {
		TCCR0A |= (1 << COM0A1) | (1 << COM0B1);
		} else {
		TCCR0A |= (1 << COM0A1) | (1 << COM0A0);
		TCCR0A |= (1 << COM0B1) | (1 << COM0B0);
	}

	// PRESCALER
	switch(prescaler)
	{
		case 1:   TCCR0B |= (1 << CS00); break;
		case 8:   TCCR0B |= (1 << CS01); break;
		case 64:  TCCR0B |= (1 << CS01) | (1 << CS00); break;
		case 256: TCCR0B |= (1 << CS02); break;
		case 1024:TCCR0B |= (1 << CS02) | (1 << CS00); break;
		default:  TCCR0B |= (1 << CS01) | (1 << CS00); break;
	}
}

void updateDutyCicle0A(uint8_t duty)
{
	OCR0A = duty;
}

void updateDutyCicle0B(uint8_t duty)
{
	OCR0B = duty;
}