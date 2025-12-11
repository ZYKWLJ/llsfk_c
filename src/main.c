 
#include "../include/_include.h"


int main(void)
{

    // 初始化游戏区域（只绘制一次）
    init_game_area();
    while (1)
    {
        struct I_Shape shape;
        shape_I_init(&shape);
        // 初始绘制方块
        update_block_display(&shape); // 旧新相同，直接绘制
        single_shape_I_loop(&shape);
    }
    system("cls");
    return 0;
}