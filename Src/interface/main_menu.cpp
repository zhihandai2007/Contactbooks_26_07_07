#include "head.h"
#include "interface.h"

//main_menu
int main_menu_num = 1;
int main_menu_choices_num = 4;

void main_menu(){
    clear();
    switch(main_menu_num){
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
    while(1){
        int key = my_getch();
        switch (key){
            case 27 ://Esc
                thank_you_fancy();
                return ;
            case 72 ://↑ 
                main_menu_control(-1);
                break;
            case 80 ://↓
                main_menu_control(1);
                break;
            case 13 ://Enter
                main_menu_enter();
                break;
        }
    }
}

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

void main_menu_enter(){
    switch(main_menu_num){
        case 1:
            show_menu();
            break;
        case 2:
            cout << "wait for coding!222\n";
            break;
        case 3:
            add_menu();
            break;
        case 4:
            cout << "wait for coding!444\n";
            break;
    }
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
