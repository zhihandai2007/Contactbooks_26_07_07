#include "head.h"
#include "interface.h"
#include "Contactlist.h"

extern Contactlist book;
//extern int more_menu_num;
int more_menu_num = 1;
//extern int more_menu_choices;
int more_menu_choices = 1;

void more_menu(){
    clear();
    int key ;
    more_menu_list();
    gotoxy(0,2+more_menu_num);
    cout << "◼";
    while(1){
        key = my_getch();
        switch (key){
            case 27 ://Esc
                main_menu();
                return ;
            case 72 ://↑ 
                key = 1;
                more_menu_control(-1);
                break;
            case 80 ://↓
                key = 1;
                more_menu_control(1);
                break;
            case 13 ://Enter
                key = 1;
                more_menu_enter();
                break;
        }
    }
}

void more_menu_control(int opera){
    gotoxy(0,2+more_menu_num);
    cout << "▢";
    more_menu_num += opera;
    if(more_menu_num > more_menu_choices){
        more_menu_num = 1;
    }
    if(more_menu_num == 0){
        more_menu_num = more_menu_choices;
    }
    gotoxy(0,2+more_menu_num);
    cout << "◼";
}

void more_menu_list(){
    clear();
     cout << R"(
  ░▒▓ 更多功能 ▓▒░
  按⬆和⬇控制，Esc退出
▢ 生日提醒:

)";
}

void more_menu_enter(){
    switch(more_menu_num){
        case 1:
            bir_tip_menu();
            break;
    }
}

