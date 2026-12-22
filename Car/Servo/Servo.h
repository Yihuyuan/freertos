#ifndef __SERVO_H
#define __SERVO_H

#include "stm32f4xx.h"  

void TIM9_PWM_Init(void);
void Servo_SetAngle1(float Angle);
void Servo_SetAngle2(float Angle);
void TIM10_PWM_Init(void);
void Servo_SetAngle3(float Angle);
void TIM11_PWM_Init(void);
void Servo_SetAngle4(float Angle);
void TIM12_PWM_Init(void);
void Servo_SetAngle5(float Angle);
void Servo_SetAngle6(float Angle);
void TIM13_PWM_Init(void);
void Servo_SetAngle7(float Angle);
void TIM14_PWM_Init(void);
void Servo_SetAngle8(float Angle);

#endif
