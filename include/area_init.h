#ifndef AREA_INIT_H_
#define AREA_INIT_H_
#include"area.h"

void init(char border[AREA_HEIGHT][AREA_WIDTH]);
void print_border(char border[AREA_HEIGHT][AREA_WIDTH]);
// 初始化游戏区域（只在开始时绘制一次）
void init_game_area();

#endif /* AREA_INIT_H_ */