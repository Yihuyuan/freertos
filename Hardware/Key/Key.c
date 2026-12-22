#include "system.h"

void Key_Init(void)
{
    GPIO_InitTypeDef  GPIO_InitStructure;
    RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOE, ENABLE);

    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_0;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IN;             //普通输出模式
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_100MHz;        //100MHz
    GPIO_InitStructure.GPIO_PuPd = GPIO_PuPd_UP;              //上拉
    GPIO_Init(GPIOE, &GPIO_InitStructure);
}


uint8_t Key_Scan(void)
{
    if(GPIO_ReadInputDataBit(GPIOE, GPIO_Pin_0) == RESET)
        return 1;
    else
        return 0;
}

void Key(void)
{
	if (Key_Scan() == 1)
	{
		Key_number = 1;
	}
}
