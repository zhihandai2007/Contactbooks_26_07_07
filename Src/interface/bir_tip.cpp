#include "head.h"
#include "interface.h"
#include "Contactlist.h"

extern Contactlist book;
extern Contactlist temp;
extern vector <int> temp_num;

int bir_tip_menu_num = 1;
int bir_tip_menu_preposi = 1;
int bir_tip_menu_up = 1;
extern int list_lenth;
int bir_tip_menu_posi = 1;
extern string key_word;
int bir_tip_show_menu_posi = 1;
int bir_tip_show_menu_num = 1;
string day_tip;
int day_tip_num;
int days = {31,28,31,30,31,30,31,31,30,31,30,31};

string key_year;
string key_month;
string key_day;

void bir_tip_menu(){
    clear();
    key_word.clear();
    book.my_sort_byname();
    list_lenth = book.list_lenth();
    bir_tip_menu_list();
    int key;
    while(1){
        key = my_getch();
        switch(key){
            case 27://Esc
                main_menu();
                break;
            case 13://Enter
                bir_tip_menu_find();
                break;
            case 8://backspace
                if(!key_word.empty()){
                    key_word.pop_back();
                    gotoxy(4,3);
                    cout << "                                                 ";
                    gotoxy(4,3);
                    cout << key_word;
                }
                if(key_word.empty()){
                    gotoxy(4,3);
                    cout << "   ";
                }
                break;
            default :
                key_word.push_back(key);
                gotoxy(4,3);
                cout << "                                       ";
                gotoxy(4,3);
                cout << key_word;
                break;
        }
    }
}

void bir_tip_menu_list(){
    clear();
     cout << R"(
  ░▒▓ 生日提醒 ▓▒░
  按⬆和⬇控制，Esc退出
🎂:
)";
}

void bir_tip_menu_find(){
    temp_num.clear();
    temp.list.clear();
    clear();
    day_tip.clear();
    gotoxy(0,3);
    cout << "您想提醒几天内的人:"
    int judge = 1;
    while(judge){
        int key_day = my_getch();
        switch(key_day){
            case 27://Esc
                main_menu();
                break;
            case 13://Enter
                judge = 0; 
                break;
            case 8://backspace
                if(!day_tip.empty()){
                    day_tip.pop_back();
                    gotoxy(0,4);
                    cout << "                                                 ";
                    gotoxy(0,4);
                    cout << day_tip;
                }
                if(day_tip.empty()){
                    gotoxy(0,4);
                    cout << "   ";
                }
                break;
            default :
                day_tip.push_back(key_day);
                gotoxy(0,4);
                cout << "                                       ";
                gotoxy(0,4);
                cout << key_day;
                break;
        }
    }
    if(!key_word.empty()){
        key_year = key_word.substr(0,4),
        key_month = key_word.substr(5,2),
        key_day = key_word.substr(8,2);
    }

    for(int i = 0;i <= list_lenth;i ++){
        if(day_diff_count(book.get_birthday(i),key_word) <= stoi(day_tip)){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
    }
    if(!temp.list.empty()){
        bir_tip_show_menu(1);
        return ;
    }
    bir_tip_show_menu(2);
    return ;
}

void bir_tip_show_menu(ikey_wordnt find_judge){
    clear();
    //temp.my_sort_byname();
    list_lenth = temp.list_lenth();
    if(list_lenth == 0){
        cout << "\n\n\n没人需要过生日！！！";
        std::this_thread::sleep_for(std::chrono::seconds(1)); // 停 2 秒
        main_menu();
        return ;
    }
    bir_tip_show_menu_list();
    // if(find_judge == 1){
    //     gotoxy(4,2);
    //     cout << "查到以下结果";
    // }

    gotoxy(4,3);
    cout << "共计 " << list_lenth << "人：";
    bir_tip_show_menu_message();
    int key;
    while(1){
        key = my_getch();
        switch(key){
            case 27://Esc
                main_menu();
                break;
            case 72://up
                bir_tip_show_menu_control(-1);
                bir_tip_show_menu_message();
                break;
            case 80://down
                bir_tip_show_menu_control(1);
                bir_tip_show_menu_message();
                break;
            case 13://Enter
                person_menu(temp_num[bir_tip_menu_num - 1],4);
                break;

        }
    }
}

void bir_tip_show_menu_list(){
    clear();
     cout << R"(
  ░▒▓ 生日提醒列表 ▓▒░
 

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
    gotoxy(0,3+bir_tip_show_menu_posi);
    cout << "◼";
}

void bir_tip_show_menu_control(int opera){
    gotoxy(0,3+bir_tip_show_menu_posi);
    cout << "▢";
    bir_tip_show_menu_num += opera;
    bir_tip_show_menu_posi += opera;
    if(bir_tip_show_menu_num <= 0){
        bir_tip_show_menu_num = 1;
    }
    if(bir_tip_show_menu_num > temp.list_lenth()){
        bir_tip_show_menu_num = temp.list_lenth();
    }
    if(bir_tip_show_menu_posi <= 0){
        bir_tip_show_menu_posi = 1;
    }
    if(bir_tip_show_menu_posi > 10){
        bir_tip_show_menu_posi = 10;
    }
    if(bir_tip_show_menu_posi > temp.list_lenth()){
        bir_tip_show_menu_posi = temp.list_lenth()  ;
    }
    //show_menu_preposi = show_menu_posi;
    gotoxy(0,3+bir_tip_show_menu_posi);
    cout << "◼";
    return ;
}

void bir_tip_show_menu_message(){
    for(int i = 1;i <= 10 && i <= list_lenth;i ++){
        gotoxy(4,3+i);
        temp.message(bir_tip_show_menu_num - bir_tip_show_menu_posi + i);
    }
    return ;
}

int day_diff_count(string front,string back){
    if(front.empty() || back.empty()){
        return -1;
    }
    int front_year = 0,front_month = 0,front_day = 0;
    int back_year = 0,back_month = 0,back_day = 0;
    for(int i = 0;i < 4;i ++){
        front_year *= 10;
        front_year += front[i] - '0';
        back_year *= 10;
        back_year += back[i] - '0';
    }
    //front_year -= 1900;
    for(int i = 5;i < 7;i ++){
        front_month *= 10;
        front_month += front[i] - '0';
        back_month *= 10;
        back_month += back[i] - '0';
    }
    for(int i = 8;i < 10;i ++){
        front_day *= 10;
        front_day += front[i] - '0';
        back_day *= 10;
        back_day += back[i] - '0';
    }
    if(is_leap_year(back_year) == 1 && front_month == 2 && front_day == 29){
        front_month = 3;
        front_day = 1;
    }
    int diff = day_of_year(back_year,front_month,front_day) - 
                day_of_year(back_year,back_month,back_day);
    return diff;
}

bool is_leap_year(int year){
    if(year % 400 == 0){
        return 1;
    }
    else if(year % 100 == 0){
        return 0;
    }
    else if(year % 4 == 0){
        return 1;
    }
    else{
        return 0;
    }
}

int days_in_month(int year, int month){
    if(is_leap_year(year)){
        days[1] = 29;
    }
    else{
        days[1] = 28;
    }
    return days[month - 1];
}

int day_of_year(int year, int month, int day){
    int all_day = 0;
    for(int i = 0;i < month;i ++){
        all_day += days_in_month(year,i+1);
    }
    return all_day + day;
}
