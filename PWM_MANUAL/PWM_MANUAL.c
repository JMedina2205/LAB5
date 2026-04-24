/*
 * PWM_MANUAL.c
 *
 * Created: 4/23/2026 11:33:00 AM
 *  Author: jmedina
 */ 

#include <avr/io.h>
#include <avr/interrupt.h>
#include "PWM_manual.h"

volatile uint16_t contador = 0;
volatile uint16_t duty = 0;

void PWM_manual_init(void)
{
	DDRB |= (1 << DDB0); // LED en PB0

	// Timer0 overflow interrupt
	TCCR0B |= (1 << CS02); // prescaler 256
	TIMSK0 |= (1 << TOIE0);

	sei();
}

void PWM_manual_setDuty(uint16_t d)
{
	duty = d;
}

ISR(TIMER0_OVF_vect)
{
	contador++;

	if (contador == 0)
	{
		PORTB |= (1 << PORTB0); // LED ON
	}

	if (contador >= duty)
	{
		PORTB &= ~(1 << PORTB0); // LED OFF
	}
}