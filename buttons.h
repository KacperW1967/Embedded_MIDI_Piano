/*
 * buttons.h
 *
 *  Created on: Jun 30, 2026
 *      Author: kacpi
 */

#ifndef INC_BUTTONS_H_
#define INC_BUTTONS_H_

#include "main.h"


void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin);
static uint8_t CalculateCurrentNote(void);
static void update_player_state(void);


#endif /* INC_BUTTONS_H_ */
