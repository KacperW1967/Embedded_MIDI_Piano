/*
 * watchdog.c
 *
 *  Created on: Jun 30, 2026
 *      Author: kacpi
 */


#include "watchdog.h"

void checkWatchdog()
{
	if (__HAL_RCC_GET_FLAG(RCC_FLAG_IWDGRST))
		{
		    HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, GPIO_PIN_SET);
		}
		__HAL_RCC_CLEAR_RESET_FLAGS();
}
