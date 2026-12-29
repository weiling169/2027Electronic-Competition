#include "menu.h"
#include "OLED.h"
#include "Key.h"

/**
 * @brief 目录（一级菜单），一页4行
 * @return flag 一级菜单的选项位置，返回主函数后进入对应的二级菜单
 */
uint8_t Menu1(void)
{
    uint8_t flag = 1; //选项所在位置（行数）
    //显示赛题基础部分、发挥部分选项
    OLED_ShowString(0, 0, "Basic", OLED_8X16);
    OLED_ShowString(0, 16, "Display", OLED_8X16);
    OLED_Update();

    while(1)
    {
        /*按键部分，按键1位下划键；按键2上划；按键3作为
        确认键返回当前选项结果*/
        if (Key_Check(KEY_1, KEY_DOWN))
        {
            flag++;
        }
        else if (Key_Check(KEY_2, KEY_DOWN))
        {
            flag--;
        }
        else if (Key_Check(KEY_3, KEY_DOWN))
        {
            return flag;
        }

        //对选项所在位置进行越界判断，形成选项回滚
        if (flag > 2)
        {
            flag = 1;
        }
        else if (flag < 1)
        {
            flag = 2;
        }

        //根据当前选项位置使箭头光标指向选项当前行
        OLED_ClearArea(112, 0, 16, 64);
        OLED_ShowImage(112, (flag - 1) * 16, 16, 16, arrow);
        OLED_Update();
    }
}

/**
 * @brief （基础部分）二级菜单，一页4行
 * @return 0 返回一级菜单
 */
uint8_t Menu2_Basic(void)
{
    uint8_t flag = 1; //选项所在位置（行数）
    uint8_t top = 1; //当前页面第一个选项所在的位置，默认开始为1
    uint8_t last_top = 0; //用以区分是否发生滚动
    while(1)
    {
        //显示赛题基础部分、发挥部分选项
        if (flag > top + 3)
        {
            top++;
        }
        else if (flag < top)
        {
            top--;
        }
        if (top != last_top)
        {
            last_top = top;
            OLED_Clear();
            for (uint8_t i = 0; i < 4; i++)
            {   
				uint8_t temp = top + i;
                switch (temp)
                {
                    case 1:
                        OLED_ShowString(0, 16 * i, "返回", OLED_8X16);
                        break;
                    case 2:
                        OLED_ShowString(0, 16 * i, "任务1", OLED_8X16);
                        break;
                    case 3:
                        OLED_ShowString(0, 16 * i, "任务2", OLED_8X16);
                        break;
                    case 4:
                        OLED_ShowString(0, 16 * i, "任务3", OLED_8X16);
                        break;
                    case 5:
                        OLED_ShowString(0, 16 * i, "任务4", OLED_8X16);
                        break;
                    //可继续添加选项
                    //....
                }
            }
			OLED_Update();
        }

        /*按键部分，按键1位下划键；按键2上划；按键3作为
        确认键返回当前选项结果*/
        if (Key_Check(KEY_1, KEY_DOWN))
        {
            flag++;
        }
        else if (Key_Check(KEY_2, KEY_DOWN))
        {
            flag--;
        }
        else if (Key_Check(KEY_3, KEY_DOWN))
        {
            //选项位置对应返回键，返回一级菜单界面
            if (flag == 1)
            {
                OLED_Clear();
                return 0;
            }
            else if (flag == 2)
            {
                //进入任务1的执行函数
                //....
            }
            else if (flag == 3)
            {
                //进入任务2的执行函数
                //....
            }
            else if (flag == 4)
            {
                //进入任务3的执行函数
                //....
            }
             else if (flag == 5)
            {
                //进入任务4的执行函数
                //....
            }
        }

        //对选项所在位置进行越界判断，形成选项回滚
        if (flag > 5)
        {
            flag = 1;
        }
        else if (flag < 1)
        {
            flag = 5;
        }

        //根据当前选项位置使箭头光标指向选项当前行
		OLED_ClearArea(112, 0, 16, 64);
        OLED_ShowImage(112, (flag - top) * 16, 16, 16, arrow);
		OLED_Update();
    }
}

/**
 * @brief （发挥部分）二级菜单，一页4行
 * @return 0 返回一级菜单
 */
uint8_t Menu2_Display(void)
{
    uint8_t flag = 1; //选项所在位置（行数）
    uint8_t top = 1; //当前页面第一个选项所在的位置，默认开始为1
    uint8_t last_top = 0; //用以区分是否发生滚动
    while(1)
    {
        //显示赛题基础部分、发挥部分选项
        if (flag > top + 3)
        {
            top++;
        }
        else if (flag < top)
        {
            top--;
        }
        if (top != last_top)
        {
            last_top = top;
            OLED_Clear();
            for (uint8_t i = 0; i < 4; i++)
            {   
				uint8_t temp = top + i;
                switch (temp)
                {
                    case 1:
                        OLED_ShowString(0, 16 * i, "返回", OLED_8X16);
                        break;
                    case 2:
                        OLED_ShowString(0, 16 * i, "任务1", OLED_8X16);
                        break;
                    case 3:
                        OLED_ShowString(0, 16 * i, "任务2", OLED_8X16);
                        break;
                    case 4:
                        OLED_ShowString(0, 16 * i, "其他", OLED_8X16);
                        break;
                    //可继续添加选项
                    //....
                }
            }
			OLED_Update();
        }

        /*按键部分，按键1位下划键；按键2上划；按键3作为
        确认键返回当前选项结果*/
        if (Key_Check(KEY_1, KEY_DOWN))
        {
            flag++;
        }
        else if (Key_Check(KEY_2, KEY_DOWN))
        {
            flag--;
        }
        else if (Key_Check(KEY_3, KEY_DOWN))
        {
            //选项位置对应返回键，返回一级菜单界面
            if (flag == 1)
            {
                OLED_Clear();
                return 0;
            }
            else if (flag == 2)
            {
                //进入任务1的执行函数
                //....
            }
            else if (flag == 3)
            {
                //进入任务2的执行函数
                //....
            }
            else if (flag == 4)
            {
                //进入任务3的执行函数
                //....
            }
        }

        //对选项所在位置进行越界判断，形成选项回滚
        if (flag > 4)
        {
            flag = 1;
        }
        else if (flag < 1)
        {
            flag = 4;
        }

        //根据当前选项位置使箭头光标指向选项当前行
		OLED_ClearArea(112, 0, 16, 64);
        OLED_ShowImage(112, (flag - top) * 16, 16, 16, arrow);
		OLED_Update();
    }
}