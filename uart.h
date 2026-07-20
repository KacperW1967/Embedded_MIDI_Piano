/*
 * uart.h
 *
 *  Created on: Jun 30, 2026
 *      Author: kacpi
 */

#ifndef INC_UART_H_
#define INC_UART_H_
#include "main.h"

void UART_Init(UART_HandleTypeDef *huart);
void UART_SendNote(const char* note);




#endif /* INC_UART_H_ */
