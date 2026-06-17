//底层窗口控制

#define WIN32_LEAN_AND_MEAN
#define NOGDI
#include <windows.h>
#include "head.h"
#include <conio.h>
#include <cstdlib>

void clear(){
    system("cls");
    return ;
}

void gotoxy(int x,int y){
    COORD pos = {(SHORT)x,(SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),pos);
    return ;
}

void getxy(int &x,int &y){
    CONSOLE_SCREEN_BUFFER_INFO info;
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE),&info);
    x = info.dwCursorPosition.X;
    y = info.dwCursorPosition.Y;
}

void temp_dw_xy(int x,int y){
    int old_x,old_y;
    getxy(old_x,old_y);
    gotoxy(x,y);
    cout << 'a';
    gotoxy(old_x,old_y);
}
