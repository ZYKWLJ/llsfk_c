 

#ifndef UPDATE_SHAPE_H_
#define UPDATE_SHAPE_H_
#include "shape_I.h"
#include "area.h"
#include <stdio.h>
#include"color.h"
#include"gotoxy.h"
#include"shape_I.h"
// 更新方块显示（局部更新，不清屏）
void update_block_display(struct I_Shape* new_shape);

#endif /* UPDATE_SHAPE_H_ */