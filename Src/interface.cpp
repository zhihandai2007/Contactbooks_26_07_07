#include "interface.h"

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

void clear() {
    cout << "\033[2J\033[1;1H";
}

void main_menu(){
     cout << R"(

        ░▒▓ 主菜单 ▓▒░
    an 
)";
}

void thank_you_fancy() {
    cout << R"(
 ╭──────────────────────────────╮
 │                              │
 │    ░▒▓ 感谢您的参与 ▓▒░      │
 │    THANK YOU FOR JOINING     │
 │                              │
 ╰──────────────────────────────╯
)";
}