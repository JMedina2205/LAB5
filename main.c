/*
 * LAB5.c
 *
 * Created: 4/17/2026 8:12:40 AM
 * Author : jmedina
 */ 

/****************************************/
// Encabezado (Libraries)
#define F_CPU 16000000
#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>

#include "PWM/PWM.h"
#include "ADC/ADC.h"
#include "PWM_MANUAL/PWM_MANUAL.h"
/****************************************/
// Function prototypes

/****************************************/
// Main Function
int main(void)
{
	// Inicializar ADC
	ADC_init();

	// PWM hardware (servos)
	initPWM0A(no_invertido, fastPWM, 64);

	// PWM manual (LED)
	PWM_manual_init();

	while (1)
	{
		// Lecturas ADC
		uint16_t adc1 = ADC_read(0); // Servo 1
		uint16_t adc2 = ADC_read(1); // Servo 2
		uint16_t adc3 = ADC_read(2); // LED

		// Convertir 10 bits ? 8 bits
		uint8_t duty1 = adc1 / 4;
		uint8_t duty2 = adc2 / 4;

		// PWM hardware
		updateDutyCicle0A(duty1);
		updateDutyCicle0B(duty2);

		// PWM manual
		PWM_manual_setDuty(adc3);

		_delay_ms(10);
	}
}
/****************************************/
// NON-Interrupt subroutines

/****************************************/
// Interrupt routines

