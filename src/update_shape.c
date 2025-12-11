 

#include "../include/_include.h"

// 更新方块显示（局部更新，不清屏）
void update_block_display(struct I_Shape *new_shape)
{
    // new_shape->x++;
    // 绘制新方块,如果重新绘制的块与边界重合了，需要忽略块的边界，成全大的边框不动
    // 如果达到底部了，就直接绘制成绿色的。
    if (new_shape->type_ == I_Shape_1_type)
    {
        if (new_shape->y + 8 == AREA_HEIGHT - 1)
        {
            printf("%s", BLUE);
        }

        // 这里最简便的算法就是如果和墙靠着，就不管墙的哪一侧！迁就墙！
        // 竖立的I型方块：4个垂直的方块
        for (int j = 0; j < 9; j++)
        {

            if (new_shape->x == 0)
            {
                gotoxy(new_shape->x + 1, new_shape->y + j); // 因为要迁就墙，所以移动至每一行的开头第一个光标，相当于不打印最左边的字符！避免破坏墙！
                printf("%s", (j & 1) ? "   |" : "---+");
            }
            else if (new_shape->x + 4 == AREA_WIDTH - 1)
            {
                gotoxy(new_shape->x, new_shape->y + j); // 因为要迁就墙，所以不打印最右边的字符！避免破坏墙！

                printf("%s", (j & 1) ? "|   " : "+---");
            }
            else
            {
                gotoxy(new_shape->x, new_shape->y + j); // 这就是正常的没有靠墙的块

                printf("%s", (j & 1) ? "|   |" : "+---+");
            }
        }
        if (new_shape->y + 8 == AREA_HEIGHT - 1)
        {
            printf("%s", RESET);
        }
    }
    else
    {
        if (new_shape->y + 2 == AREA_HEIGHT - 1)
        {
            printf("%s", BLUE);
        }

        // 这里最简便的算法就是如果和墙靠着，就不管墙的哪一侧！迁就墙！
        // 竖立的I型方块：4个垂直的方块
        for (int j = 0; j < 3; j++)
        {

            if (new_shape->x == 0)
            {
                gotoxy(new_shape->x + 1, new_shape->y + j); // 因为要迁就墙，所以移动至每一行的开头第一个光标，相当于不打印最左边的字符！避免破坏墙！
                printf("%s", (j & 1) ? "   |   |   |   |" : "---+---+---+---+");
            }
            else if (new_shape->x + 16 == AREA_WIDTH - 1)
            {
                gotoxy(new_shape->x, new_shape->y + j); // 因为要迁就墙，所以不打印最右边的字符！避免破坏墙！
                printf("%s", (j & 1) ? "|   |   |   |   " : "+---+---+---+---");
            }
            else
            {
                gotoxy(new_shape->x, new_shape->y + j); // 这就是正常的没有靠墙的块
                printf("%s", (j & 1) ? "|   |   |   |   |" : "+---+---+---+---+");
            }
        }
        if (new_shape->y + 2 == AREA_HEIGHT - 1)
        {
            printf("%s", RESET);
        }
    }
}