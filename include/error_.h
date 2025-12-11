 
#ifndef ERROR_H_
#define ERROR_H_
#include <stdio.h>
#include <windows.h>
#include "../include/gotoxy.h"
#define error_line AREA_HEIGHT
void cannot_move_left();
void cannot_move_right();
void cannot_span();
#endif /* ERROR_H_ */