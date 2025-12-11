#include "../include/_include.h"
void show_pos_info(struct I_Shape *shape)
{
    gotoxy(0, AREA_HEIGHT);
    // 状态信息位置固定
    printf("pos:( %d , %d ) ", shape->x, shape->y);
}