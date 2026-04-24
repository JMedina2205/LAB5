/*
 * PWM.h
 *
 * Created: 4/17/2026 8:13:45 AM
 *  Author: jmedina
 */ 


#ifndef PWM_H
#define PWM_H

#include <stdint.h>

// MODOS
#define fastPWM 1
#define phaseCorrectPWM 2

// SALIDA
#define no_invertido 0
#define invertido 1

void initPWM0A(uint8_t invertFlag, uint8_t modo, uint16_t prescaler);
void updateDutyCicle0A(uint8_t duty);
void updateDutyCicle0B(uint8_t duty);

#endif /* PWM_H_ */