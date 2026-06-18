#include "head.h"
#include "interface.h"
//common IO control

//gotoxy
    #ifdef _WIN32
        void gotoxy(int x, int y) {
            COORD c{(SHORT)x, (SHORT)y};
            SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
        }
    #else
        void gotoxy(int x, int y) {
            std::cout << "\033[" << y << ";" << x << "H";
        } 
    #endif

int my_getch() {
#ifdef _WIN32
    return _getch();
#else
    struct termios oldt, newt;
    int ch;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);
    ch = getchar();
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    return ch;
#endif
}

void hide_cursor() {
#ifndef _WIN32
    std::cout << "\033[?25l";
#endif
}

void show_cursor() {
#ifndef _WIN32
    std::cout << "\033[?25h";
#endif
}

void clear() {
    cout << "\033[2J\033[1;1H";
}
