#include "stm32f4xx.h"                  // Device header
#include "system.h"

int   stepPosition, stepPosition_Y, stepPosition_Z, stepPosition_Turn_Z;  //步数计数
int   Turn_Step, duizheng_step_X, duizheng_step_Y;  //步数计数
float 	Receive_Roll, Receive_Pitch, Receive_Yaw;
float 	yaw, sum, Yaw_last, Turn_Angle;
int		Angle_output, count;
char Place_Record[5] = {'0', '0', '0', '0', '0'};
char Grab_Record[6] = {'0', '0', '0', '0', '0', '0'};
uint8_t   Scan_left_Up_filish_flag = 0, Scan_left_Lower_filish_flag = 0, Scan_Centre_Up_filish_flag = 0;
uint8_t   Scan_Centre_Lower_filish_flag = 0, Scan_Right_Up_filish_flag = 0, Scan_Right_Lower_filish_flag = 0;
uint8_t 	map_flag = 1, Key_number, j;
uint8_t		Stop_flag = 0, Stop_flag_Y = 0, Stop_flag_Z = 0, Stop_flag_Turn_Z = 0;
uint8_t   task_flag = 0, Place_Select = 0, send_filish_flag = 0, start_finish_flag = 0, Scan_filish_flag = 0, Capture_filish_flag = 0;
uint8_t   Place_action_filish_flag = 0, Place_filish_flag = 0, Place_task_filish_flag = 0, Place_task_flag = 0;
uint8_t 	Grab_flag = 0,  Grab_action_filish_flag = 0,  Grab_filish_flag = 0,  Grab_task_filish_flag = 0,  Grab_task_flag = 0; 

char str[] = "FreeRTOS";
BaseType_t	xReturn1, xReturn2, xReturn3, xReturn4;

TaskHandle_t StartTask_Handler;


void Motor_Task1(void *Parameters)
{
	while(1)
	{
		Car_Move_X(640000, 200, 100, 1000, -1, 0);
		vTaskDelay(100);
	}
}

void Motor_Task2(void *Parameters)
{
	while(1)
	{
		Car_Move_Y(640000, 200, 100, 1000, -1);
		vTaskDelay(100);
	}
}

void Servo(void *Parameters)
{
	while(1)
	{
		Servo_SetAngle1(0);
		vTaskDelay(100);
		Servo_SetAngle1(90);
		vTaskDelay(100);
		Servo_SetAngle1(180);
		vTaskDelay(100);
		Servo_SetAngle1(270);
		vTaskDelay(100);
		Servo_SetAngle1(360);
		vTaskDelay(100);
		Servo_SetAngle1(270);
		vTaskDelay(100);
		Servo_SetAngle1(180);
		vTaskDelay(100);
		Servo_SetAngle1(90);
		vTaskDelay(100);
		Servo_SetAngle1(0);
		vTaskDelay(100);
	}
}

void Serial(void *Parameters)
{
	while(1)
	{
		SendString("FreeRTOS");	
		vTaskDelay(200);
	}
}

void Motor_Task1(void *Parameters);
void Motor_Task2(void *Parameters);
void Servo(void *Parameters);
void Serial(void *Parameters);
void start_task(void *pvParameters);

//void start_task(void *pvParameters)
//{
//    taskENTER_CRITICAL(); //Enter the critical area //进入临界区
//	
//    //Create the task //创建任务
//	  xTaskCreate(Motor_Task1,  "Motor_Task1",  256,  NULL, 1,  NULL);
//	  xTaskCreate(Motor_Task2,  "Motor_Task2",  256,  NULL, 1,  NULL);	
//    xTaskCreate(Servo,     "Servo",     128,     NULL, 2,     NULL); 
//    xTaskCreate(Serial,      "Serial",      128,      NULL, 1,      NULL);	
//    vTaskDelete(StartTask_Handler); //Delete the start task //删除开始任务

//    taskEXIT_CRITICAL();            //Exit the critical section//退出临界区
//}

//int main(void)
//{ 
//	
//	System_Init();
//	
//	xTaskCreate((TaskFunction_t )start_task,            //Task function   //任务函数
//							(const char*    )"start_task",          //Task name       //任务名称
//							(uint16_t       )512,        //Task stack size //任务堆栈大小
//							(void*          )NULL,                  //Arguments passed to the task function //传递给任务函数的参数
//							(UBaseType_t    )2,       //Task priority   //任务优先级
//							(TaskHandle_t*  )&StartTask_Handler);   //Task handle     //任务句柄    					
//	vTaskStartScheduler();  //Enables task scheduling //开启任务调度	

//}

void start_task(void *pvParameters)
{
//    taskENTER_CRITICAL(); //Enter the critical area //进入临界区
	
    //Create the task //创建任务
	  xReturn1 = xTaskCreate(Motor_Task1,  "Motor_Task1",  256,  NULL, 1,  NULL);
	  xReturn2 = xTaskCreate(Motor_Task2,  "Motor_Task2",  256,  NULL, 1,  NULL);	
    xReturn3 = xTaskCreate(Servo,     "Servo",     128,     NULL, 2,     NULL); 
    xReturn4 = xTaskCreate(Serial,      "Serial",      128,      NULL, 1,      NULL);	
//    vTaskDelete(StartTask_Handler); //Delete the start task //删除开始任务

//    taskEXIT_CRITICAL();            //Exit the critical section//退出临界区
  if(pdPASS == xReturn1 && pdPASS == xReturn2 && pdPASS == xReturn3 && pdPASS == xReturn4) 
	{
    vTaskStartScheduler();   /* 启动任务，开启调度 */

  }
}

int main(void)
{ 
	
	System_Init();
	
	start_task(NULL);						


}
