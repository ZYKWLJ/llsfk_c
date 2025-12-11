
#include "../include/_include.h"

void init(char border[AREA_HEIGHT][AREA_WIDTH])
{
    for (int i = 0; i < AREA_HEIGHT; i++)
    {
        for (int j = 0; j < AREA_WIDTH; j++)
        {
            border[i][j] = ' ';
        }
    }
    // 第一行
    for (int j = 0, i = 0; j < AREA_WIDTH; j++)
    {
        // printf((j==0||j==81)?"+":"-");
        border[i][j] = (j == 0 || j == AREA_WIDTH - 1) ? '+' : '-';
    }
    // 第一列
    for (int i = 1, j = 0; i < AREA_HEIGHT; i++)
    {
        // printf("|");
        border[i][j] = '|';
    }
    // 最后一列
    for (int i = 1, j = AREA_WIDTH - 1; i < AREA_HEIGHT; i++)
    {
        // printf("|");
        border[i][j] = '|';
    }
    // 最后一行
    for (int j = 0, i = AREA_HEIGHT - 1; j < AREA_WIDTH; j++)
    {
        // printf((j==0||j==81)?"+":"-");
        border[i][j] = (j == 0 || j == AREA_WIDTH - 1) ? '+' : '-';
    }
}

void print_border(char border[AREA_HEIGHT][AREA_WIDTH])
{
    for (int i = 0; i < AREA_HEIGHT; i++)
    {
        for (int j = 0; j < AREA_WIDTH; j++)
        {
            printf("%c", border[i][j]);
        }
        printf("\n");
    }
}

// 初始化游戏区域（只在开始时绘制一次）
void init_game_area()
{
    system("cls");
    init(border);
    print_border(border);
    hide_cursor();
}