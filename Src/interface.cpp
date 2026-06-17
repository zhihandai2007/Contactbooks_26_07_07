#include "interface.h"
#include "common_parmeters.h"

//common IO control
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

//main_menu
int main_menu_num = 1;
int main_menu_choices_num = 4;
void main_menu_control(int opera){
    main_menu_num += opera;
    if(main_menu_num == main_menu_choices_num+1){
        main_menu_num = 1;
    }
    if(main_menu_num == 0){
        main_menu_num = main_menu_choices_num;
    }
    switch (main_menu_num){
        case 1:
            main_menu_1();
            break;
        case 2:
            main_menu_2();
            break;
        case 3:
            main_menu_3();
            break;
        case 4:
            main_menu_4();
            break;
    }   
    return ;
}

void main_menu_1(){
    clear();
     cout << R"(
    ░▒▓ 主菜单 ▓▒░
  按⬆和⬇控制，Esc退出
◼ 显示通讯录
▢ 搜索联系人
▢ 添加联系人
▢ 更多功能

)";
}

void main_menu_2(){
    clear();
     cout << R"(
    ░▒▓ 主菜单 ▓▒░
  按⬆和⬇控制，Esc退出
▢ 显示通讯录
◼ 搜索联系人
▢ 添加联系人
▢ 更多功能

)";
}

void main_menu_3(){
    clear();
     cout << R"(
    ░▒▓ 主菜单 ▓▒░
  按⬆和⬇控制，Esc退出
▢ 显示通讯录
▢ 搜索联系人
◼ 添加联系人
▢ 更多功能

)";
}

void main_menu_4(){
    clear();
     cout << R"(
    ░▒▓ 主菜单 ▓▒░
  按⬆和⬇控制，Esc退出
▢ 显示通讯录
▢ 搜索联系人
▢ 添加联系人
◼ 更多功能

)";
}

void thank_you_fancy() {
    clear();
    cout << R"(
 ╭──────────────────────────────╮
 │                              │
 │    ░▒▓ 感谢您的参与 ▓▒░      │
 │    THANK YOU FOR JOINING     │
 │                              │
 ╰──────────────────────────────╯
)";
}