#include "../include/_include.h"

void single_shape_I_loop(struct I_Shape *shape)
{
    while (1)
    {
        struct I_Shape old_shape = *shape; // 保存旧位置用于清除
        int push = 0;
        if (_kbhit())
        {
            int key = _getch();

            // 保存旧状态
            old_shape = *shape;

            // 如果按下了移动键，那么后面的自动下降便会跳过一个！因为动作的连续性
            if (key == 0xE0 || key == 0)
            {
                key = _getch();
                switch (key)
                {
                case 72: // 上箭头 - 旋转
                    // 旋转后可能需要调整位置以保持在边界内
                    if (can_span(shape))
                    {
                        shape->type_ = (shape->type_ == I_Shape_1_type) ? I_Shape_2_type : I_Shape_1_type;
                    }
                    else
                    {
                        cannot_span();
                    }
                    break;
                case 75: // 左箭头 - 左移
                    if (can_move(*shape, -1, 0))
                    {
                        shape->x -= 4;
                    }
                    else
                    {
                        cannot_move_left();
                    }
                    break;

                case 77: // 右箭头 - 右移
                    if (can_move(*shape, 1, 0))
                    {
                        shape->x += 4;
                    }
                    else
                    {
                        cannot_move_right();
                    }
                    break;

                case 80: // 下箭头 - 下移
                    if (can_move(*shape, 0, 1))
                    {
                        shape->y += 2;
                    }
                    else
                    {
                        // 下方不能移动就是到底面了，无需显示任何东西
                        break;
                    }
                }
                // 在这里吸收到后面按下的所有按钮(除了第一个的后面所有的)，并sleep100ms!
                //  ============================================
                // 消除按钮抖动机制开始
                // ============================================
                // 在这里吸收掉100ms内后续的所有按键输入
                // 实现原理：清空键盘缓冲区，防止短时间内多次按键被处理
                // 这确保了100ms内只响应第一个按键，后续按键被忽略
                // ============================================
                while (_kbhit())
                {
                    _getch(); // 吸收但不处理后续按键
                }
                // ============================================
                // 消除按钮抖动机制结束
                // ============================================

                // 延迟100ms，进一步防止抖动和过于灵敏的响应
                // 这100ms的等待期间，即使有新的按键输入也不会立即处理
                Sleep(100);
            }
            else if (key == 27)
            { // ESC键 - 退出
                break;
            }
            if (old_shape.x != shape->x || old_shape.y != shape->y || old_shape.type_ != shape->type_)
            {
                clear_block_display(old_shape);
                update_block_display(shape);
            }
            push = 1;
            Sleep(500);
            continue;
        }
        // 每隔1s下降的动作继续
        if (!push)
        {
            if (can_move(*shape, 0, 1))
            {
                shape->y += 2;
                Sleep(500);
            }
        }

        // 变化了，就打印
        if (old_shape.x != shape->x || old_shape.y != shape->y || old_shape.type_ != shape->type_)
        {
            clear_block_display(old_shape);
            update_block_display(shape);
        }
        if (shape->type_ == I_Shape_1_type)
        {
            if (shape->y + 8 == AREA_HEIGHT - 1)
            {
                break; // 退出当前shape的循环！
            }
        }
        else
        {
            if (shape->y + 2 == AREA_HEIGHT - 1)
            {
                break; // 退出当前shape的循环！
            }
        }
        gotoxy(0, 28);
        show_pos_info(shape);
    }
}