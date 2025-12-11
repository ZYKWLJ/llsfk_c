 

#include "../include/_include.h"

void cannot_move_left()
{
    gotoxy(0, error_line);
    printf("ERROR:can't move left");
    Sleep(500);
    gotoxy(0, error_line);
    printf("                     ");
}
void cannot_move_right()
{
    gotoxy(0, error_line);
    printf("ERROR:can't move right");
    Sleep(500);
    gotoxy(0, error_line);
    printf("                      ");
}
void cannot_span()
{
    gotoxy(0, error_line);
    printf("ERROR:can't span");
    Sleep(500);
    gotoxy(0, error_line);
    printf("                ");
}