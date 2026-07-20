/*
 * buzzer.h
 *
 *  Created on: Jun 30, 2026
 *      Author: kacpi
 */

#ifndef INC_BUZZER_H_
#define INC_BUZZER_H_

#include "main.h"

void Buzzer_SetFrequency(uint32_t freq); // set in Hz
void Buzzer_Init(TIM_HandleTypeDef *htim);

#endif /* INC_BUZZER_H_ */
