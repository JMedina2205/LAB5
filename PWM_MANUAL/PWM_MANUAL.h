/*
 * PWM_MANUAL.h
 *
 * Created: 4/23/2026 11:32:32 AM
 *  Author: jmedina
 */ 


#ifndef PWM_MANUAL_H
#define PWM_MANUAL_H

#include <stdint.h>

void PWM_manual_init(void);
void PWM_manual_setDuty(uint16_t duty);

#endif /* PWM_MANUAL_H_ */