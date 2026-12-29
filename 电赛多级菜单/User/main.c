#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "OLED.h"
#include "Key.h"
#include "Timer.h"
#include "menu.h"

uint8_t flag; 

int main(void)
{
    OLED_Init();
    Key_Init();
    Timer_Init();

    while (1)
    {
        flag = Menu1();
        
        //二级菜单选择
        if (flag == 1)
        {
            Menu2_Basic();
        }
        else if (flag == 2)
        {
            Menu2_Display();
        }
    }
}


void TIM3_IRQHandler()
{
	if (TIM_GetITStatus(TIM3, TIM_IT_Update) == SET)
	{
        Key_Tick();
		TIM_ClearITPendingBit(TIM3, TIM_IT_Update);
	}
}
