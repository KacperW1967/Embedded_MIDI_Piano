/*
 * uart.c
 *
 *  Created on: Jun 30, 2026
 *      Author: kacpi
 */

#include "usart.h"
#include "uart.h"
#include <string.h>

static UART_HandleTypeDef *uart_handle = NULL;

void UART_Init(UART_HandleTypeDef *huart)
{
	uart_handle = huart;
}
void UART_SendNote(const char* note)
{
	// HAL_UART_Transmit(uart_handle, (uint8_t*)&note, 1, HAL_MAX_DELAY);
	// HAL_UART_Transmit_DMA(uart_handle, (uint8_t*)&note, 1);
	HAL_UART_Transmit_DMA(uart_handle, (uint8_t*)note, strlen(note));
}

void UART_SendLog(const char* message)
{
	//HAL_UART_Transmit(uart_handle, (uint8_t*)message,strlen(message),HAL_MAX_DELAY);
	HAL_UART_Transmit_DMA(uart_handle, (uint8_t*)message, strlen(message));
	HAL_UART_Transmit_DMA(uart_handle, (uint8_t*)"\r\n", 2);
}
