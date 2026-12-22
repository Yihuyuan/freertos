#ifndef __COMMUNICATION_H
#define __COMMUNICATION_H

#include "system.h"
#include <stdio.h>
#include <stdarg.h>

void USART1_Init(uint32_t bound);
void SendByte(uint8_t Byte);
void SendString(char *String);
//int fputc(int ch, FILE *f);
void Serial_Printf(char *format, ...);
uint8_t Serial_GetRxFlag(void);
uint8_t Serial_GetRxFlag(void);
void USART1_IRQHandler(void);

#endif
