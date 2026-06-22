#include "head.h"
#include "interface.h"
#include "Contactlist.h"

extern Contactlist book;

int show_menu_num = 1;
//extern int show_menu_choices_num = 10;
int show_menu_preposi = 1;
int show_menu_up = 1;
//extern int show_menu_down = 10;
int list_lenth = 0;
int show_menu_posi = 1;


void show_menu(){
    clear();
    book.my_sort_byname();
    list_lenth = book.list_lenth();
    if(list_lenth == 0){
        cout << "\n\n\n暂无人员！！！";
        std::this_thread::sleep_for(std::chrono::seconds(1)); // 停 2 秒
        main_menu();
        return ;
    }
    show_menu_list();
    gotoxy(4,3);
    cout << "共计 " << list_lenth << "人：";
    show_menu_message();
    int key;
    while(1){
        key = my_getch();
        switch(key){
            case 27://Esc
                main_menu();
                break;
            case 72://up
                show_menu_control(-1);
                show_menu_message();
                break;
            case 80://down
                show_menu_control(1);
                show_menu_message();
                break;
            case 13://Enter
                break;

        }
    }
}

void show_menu_list(){
    clear();
     cout << R"(
  ░▒▓ 联系人列表 ▓▒░
  按⬆和⬇控制，Esc退出

▢
▢
▢
▢
▢
▢
▢
▢
▢
▢
)";
    if(list_lenth < 10){
        for(int i = list_lenth+1;i <= 10;i ++){
            gotoxy(0,3+i);
            cout << "     ";
        }
    }
    gotoxy(0,3+show_menu_posi);
    cout << "◼";
}

void show_menu_control(int opera){
    gotoxy(0,3+show_menu_posi);
    cout << "▢";
    show_menu_num += opera;
    show_menu_posi += opera;
    if(show_menu_num <= 0){
        show_menu_num = 1;
    }
    if(show_menu_num > list_lenth){
        show_menu_num = list_lenth;
    }
    if(show_menu_posi <= 0){
        show_menu_posi = 1;
    }
    if(show_menu_posi > 10){
        show_menu_posi = 10;
    }
    if(show_menu_posi > list_lenth){
        show_menu_posi = list_lenth;
    }
    //show_menu_preposi = show_menu_posi;
    gotoxy(0,3+show_menu_posi);
    cout << "◼";
    return ;
}

// void show_menu_message(){
//     for(int i = show_menu_num - show_menu_posi + 1;
//         i < show_menu_num - show_menu_posi + 11 && i <= list_lenth;i ++){

//             gotoxy(4,3+i);
//             book.message(i);
//         }
//     return ;
// }

void show_menu_message(){
    for(int i = 1;i <= 10 && i <= list_lenth;i ++){
        gotoxy(4,3+i);
        book.message(show_menu_num - show_menu_posi + i);
    }
    return ;
}