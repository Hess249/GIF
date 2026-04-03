#include <REGX52.H>
#include "LCD1602.h"      
#include "delay.h"


unsigned char code Face[][16] = {
    "  (^_^)  Smile  ",  // 表情1
    "  (-_-)  Sleep  ",  // 表情2
    "  (o_o)  Wow!!  ",  // 表情3
    "  (>_<)  Angry  ",  // 表情4
    "  (T_T)  Cry~~  ",  // 表情5
    "  (^v^)  Happy  "   // 表情6
};

void main(void)
{
    unsigned char index = 0;       // 表情序号
    unsigned char total = 6;       // 总表情数量
    
    LCD_Init();                   // LCD初始化
    
    while(1)
    {
        LCD_ShowString(1,1,Face[index]); // 显示当前表情
        
        index++;                  // 序号+1
        if(index >= total)        // 循环显示
            index = 0;
        
        Delay_ms(1500);           // 切换间隔：1500ms = 1.5秒
                                // 改这里：1000=1秒 / 2000=2秒
    }
}