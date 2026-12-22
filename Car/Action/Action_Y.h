#ifndef __ACTION_Y_H
#define __ACTION_Y_H

#include "stm32f4xx.h"                  // Device header

void Action_Y_PWM_Init(void);
void TIM3_IRQHandler(void);
void Move_Y(int step, uint32_t accel, uint32_t decel, uint32_t speed);
void speed_decision_Y(void);
void StepCounter_Y(signed char inc);
void DIR_Y_L(uint8_t a);
void DIR_Y_R(uint8_t a);
void Car_Y_dirict(int X);
void Car_Move_Y(int Step, int accel, int decel, int speed, int8_t X);

#endif
