 
#include "../include/_include.h"

// 检查移动是否合法
int can_move(struct I_Shape shape, int dx, int dy)
{
    // 到了底下就焊死了
    if (shape.type_ == I_Shape_1_type)
    {
        // 竖立的I型方块
        if (shape.y + 8 == AREA_HEIGHT - 1)
        {
            return 0;
        }
    }
    else
    { // 横着的I型方块
        if (shape.y + 3 == AREA_HEIGHT)
        {
            return 0;
        }
    }
    // I形，我们记录：竖着的，记录顶上方，横着的，记录最左边。
    int new_x = shape.x + dx;
    int new_y = shape.y + dy;

    if (shape.type_ == I_Shape_1_type)
    {
        // 竖立的I型方块
        if (new_x < 0 || new_x + 4 > AREA_WIDTH - 1)
            return 0;
        if (new_y < 0 || new_y + 8 > AREA_HEIGHT - 1)
            return 0;
    }
    else
    {
        // 横着的I型方块
        if (new_x < 0 || new_x + 17 > AREA_WIDTH)
            return 0;
        if (new_y < 0 || new_y + 3 > AREA_HEIGHT)
            return 0;
    }

    return 1;
}