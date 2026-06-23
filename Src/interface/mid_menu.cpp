#include "head.h"
#include "common_parmeters.h"
#include "interface.h"

int mid_menu_num = 1;
int mid_menu_choices_num = 2;
int mid_menu_prenum = 1;

void mid_menu_list(){
    clear();
     cout << R"(
 ░▒是否继续当前操作？▓▒░
    
▢ 继续
▢ 退出
)";
}

void mid_menu(int menu_id){
    int key;
    mid_menu_list();
    gotoxy(0,2+mid_menu_num);
    cout << "◼";
    while(1){
        key = my_getch();
        switch(key){
            case 27://Esc
                main_menu();
                break;
            case 72 ://↑ 
                mid_menu_control(-1);
                break;
            case 80 ://↓
                mid_menu_control(1);
                break;
            case 13 ://Enter
                mid_menu_enter(menu_id);
                break;

        }
    }
}

void mid_menu_control(int opera){
    mid_menu_prenum = mid_menu_num;
    mid_menu_num += opera;
    if(mid_menu_num == mid_menu_choices_num+1){
        mid_menu_num = 1;
    }
    if(mid_menu_num == 0){
        mid_menu_num = mid_menu_choices_num;
    }   
    gotoxy(0,2+mid_menu_prenum);
    cout << "▢";
    gotoxy(0,2+mid_menu_num);
    cout << "◼";
    gotoxy(8,2+mid_menu_num);
    return ;
}

void mid_menu_enter(int menu_id){
    switch(mid_menu_num){
        case 1:
            switch(menu_id){
                case 2:
                    add_menu();
                    break;
            }
            break;
        case 2:
            main_menu();
            break;
    }
}