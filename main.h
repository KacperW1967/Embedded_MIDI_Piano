/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32l4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define PC13_Pin GPIO_PIN_13
#define PC13_GPIO_Port GPIOC
#define SW0_Pin GPIO_PIN_0
#define SW0_GPIO_Port GPIOC
#define SW0_EXTI_IRQn EXTI0_IRQn
#define SW1_Pin GPIO_PIN_1
#define SW1_GPIO_Port GPIOC
#define SW1_EXTI_IRQn EXTI1_IRQn
#define SW2_Pin GPIO_PIN_2
#define SW2_GPIO_Port GPIOC
#define SW2_EXTI_IRQn EXTI2_IRQn
#define USART_TX_Pin GPIO_PIN_2
#define USART_TX_GPIO_Port GPIOA
#define USART_RX_Pin GPIO_PIN_3
#define USART_RX_GPIO_Port GPIOA
#define LD2_Pin GPIO_PIN_5
#define LD2_GPIO_Port GPIOA
#define SW5_Pin GPIO_PIN_7
#define SW5_GPIO_Port GPIOA
#define SW5_EXTI_IRQn EXTI9_5_IRQn
#define SW3_Pin GPIO_PIN_4
#define SW3_GPIO_Port GPIOC
#define SW3_EXTI_IRQn EXTI4_IRQn
#define SW4_Pin GPIO_PIN_5
#define SW4_GPIO_Port GPIOC
#define SW4_EXTI_IRQn EXTI9_5_IRQn
#define CS_Pin GPIO_PIN_12
#define CS_GPIO_Port GPIOB
#define SW6_Pin GPIO_PIN_6
#define SW6_GPIO_Port GPIOC
#define SW6_EXTI_IRQn EXTI9_5_IRQn
#define SW8_Pin GPIO_PIN_9
#define SW8_GPIO_Port GPIOC
#define SW8_EXTI_IRQn EXTI9_5_IRQn
#define TMS_Pin GPIO_PIN_13
#define TMS_GPIO_Port GPIOA
#define TCK_Pin GPIO_PIN_14
#define TCK_GPIO_Port GPIOA
#define SWO_Pin GPIO_PIN_3
#define SWO_GPIO_Port GPIOB
#define SW7_Pin GPIO_PIN_8
#define SW7_GPIO_Port GPIOB
#define SW7_EXTI_IRQn EXTI9_5_IRQn

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
