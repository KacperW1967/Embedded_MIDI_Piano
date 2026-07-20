/*
 * buzzer.c
 *
 *  Created on: Jun 30, 2026
 *      Author: kacpi
 */
#include "main.h"
#include "buzzer.h"
static TIM_HandleTypeDef *buzzer_htim = NULL;
void Buzzer_SetFrequency(uint32_t freq)
	{
		if (buzzer_htim == NULL) return;

	    if (freq == 0) {
	        __HAL_TIM_SET_COMPARE(buzzer_htim, TIM_CHANNEL_1, 0);
	        return;
	    }

	    uint32_t timer_clock = HAL_RCC_GetPCLK1Freq() * 2;


	    uint32_t div = timer_clock / freq;
	    uint32_t psc = div / 65536;
	    if (psc > 65534) psc = 65534;
	    uint32_t arr = (div / (psc + 1)) - 1;

	    if (arr > 65534) arr = 65534;
	    if (arr == 0)    arr = 1;


	    __HAL_TIM_SET_COMPARE(buzzer_htim, TIM_CHANNEL_1, 0);

	    __HAL_TIM_SET_PRESCALER(buzzer_htim, psc);
	    __HAL_TIM_SET_AUTORELOAD(buzzer_htim, arr);

	    // 50% duty cycle
	    __HAL_TIM_SET_COMPARE(buzzer_htim, TIM_CHANNEL_1, arr / 2);
	}
void Buzzer_Init(TIM_HandleTypeDef *htim)
{
	buzzer_htim = htim;
}
