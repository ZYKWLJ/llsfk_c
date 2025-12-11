 

#include "../include/_include.h"

// 检查移动是否合法
int can_span(struct I_Shape *shape)
{
    // 到了底下就焊死了
    if (shape->type_ == I_Shape_1_type)
    {
        // 竖立的I型方块
        if (shape->y + 8 == AREA_HEIGHT - 1)
        {
            return 0;
        }
    }
    else
    { // 横着的I型方块
        if (shape->y + 2 == AREA_HEIGHT - 1)
        {
            return 0;
        }
    }

    if (shape->type_ == I_Shape_1_type)
    {
        // 竖立的I型方块,只有横过来会越界右边界
        if (shape->x + 16 > AREA_WIDTH - 1)
            return 0;
    }
    else
    {
        // 横着的I型方块,只有竖过来会越界下边界
        if (shape->y + 8 >= AREA_HEIGHT - 1)
            return 0;
    }

    return 1;
}