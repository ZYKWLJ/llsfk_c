 

#ifndef SHAPE_I_H_
#define SHAPE_I_H_

// 长度为5+(n-1)*4就好！
typedef int pos;

enum type
{
    I_Shape_1_type, // 竖着的|
    I_Shape_2_type  // 横着的——
};

struct I_Shape
{
    pos x; // 方块的水平位置
    pos y; // 方块的垂直位置
    enum type type_;
};

void shape_I_init(struct I_Shape* shape);
#endif /* SHAPE_I_H_ */