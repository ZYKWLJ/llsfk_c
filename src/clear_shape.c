 

#include "../include/_include.h"

void clear_block_display(struct I_Shape old_shape)
{
    // 清除旧方块
    if (old_shape.type_ == I_Shape_1_type)
    {
        // 竖立的I型方块：4个垂直的方块，9行，5列
        for (int j = 0; j < 9; j++)
        {
            if (old_shape.x == 0)
            {
                gotoxy(old_shape.x + 1, old_shape.y + j);
                printf(old_shape.y + j ? "    " : "----"); // 顶部下来的话，5个空格补上-,
            }
            else if (old_shape.x + 4 == AREA_WIDTH - 1)
            {
                gotoxy(old_shape.x, old_shape.y + j);
                printf(old_shape.y + j ? "    " : "----"); // 顶部下来的话，5个空格补上-,
            }
            else
            {
                gotoxy(old_shape.x, old_shape.y + j);
                printf(old_shape.y + j ? "     " : "-----"); // 顶部下来的话，5个空格补上-,
            }
        }
    }
    else
    {
        // 横着的I型方块：4个水平的方块，3行，17列
        for (int j = 0; j < 3; j++)
        {
            gotoxy(old_shape.x, old_shape.y + j);
            printf("                 "); // 17个空格
        }
    }
}