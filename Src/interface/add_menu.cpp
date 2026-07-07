//#pragma once
#include "head.h"
#include "interface.h"
#include "Contactlist.h"

Contactlist book;

//add_menu_1();
int add_menu_num = 1;
int add_menu_choices_num = 9;
int add_menu_prenum = 1;
int key_menu = 1;
    string name;
    string gender;
    string id;
    string phone;
    string type;
    string year;
    string month;
    string day;
    string note;
    string birthday;

void add_menu(){
    clear();
    name.clear();
    gender.clear();
    id.clear();
    phone.clear();
    type.clear();
    year.clear();
    month.clear();
    day.clear();
    note.clear();
    birthday.clear();
    add_menu_list();
    add_menu_move();
    while(1){
        key_menu = my_getch();
        switch (key_menu){
            case 27 ://Esc
                key_menu = 1;
                main_menu();
                return ;
            case 72 ://↑ 
                key_menu = 1;
                add_menu_control(-1);
                break;
            case 80 ://↓
                key_menu = 1;
                add_menu_control(1);
                break;
            case 13 ://Enter
                key_menu = 1;
                add_menu_enter();
                break;
        }
    }
}

void add_menu_control(int opera){
    add_menu_prenum = add_menu_num;
    add_menu_num += opera;
    if(add_menu_num == 8){
        add_menu_num += opera;
    }
    if(add_menu_num == 10){
        add_menu_num = 1;
    }
    if(add_menu_num == 0){
        add_menu_num = add_menu_choices_num;
    }
    add_menu_move();
    return ;
}

void add_menu_enter(){
     switch (add_menu_num) {
        case 1:
            add_menu_input(name,1);
            break;
        case 2:
            add_menu_input(phone,2);
            break;
        case 3:
            add_menu_input(note,3);
            break;
        case 4:
            add_menu_input(gender,4);
            break;
        case 5:
            add_menu_input(id,5);
            break;
        case 6:
            add_menu_input(type,6);
            break;
        case 7:
            add_menu_input(birthday,7);
            break;
        case 9:
            add_save_person();
            break;
    }
}

void add_menu_input(std::string & str,int add_menu_num){
    int key;
    gotoxy(0,2+add_menu_num);
    cout << "◆";
    gotoxy(8,2+add_menu_num);
    while(key = my_getch()){
        if(key == 13){//保存
            gotoxy(0,2+add_menu_num);
            cout << "◼";
            gotoxy(8,2+add_menu_num);
            break;
        }
        else if(key == 224){//方向键前置指令
            continue;
        }
        else if(key == 27){//Esc
            // gotoxy(11,0);
            // cout << "请按enter保存再移动";
            // gotoxy(8,2+add_menu_num);
            break;
        }
        else if(key == 72){//up
            // gotoxy(11,0);
            // cout << "请按enter保存再移动";
            // gotoxy(8,2+add_menu_num);
            continue;
        }
        else if(key == 75){//left
            continue;;
        }
        else if(key == 77){//right
            continue;;
        }
        else if(key == 80){//down
            // gotoxy(0,2+add_menu_num);
            // cout << "◼";
            // gotoxy(8,2+add_menu_num);
            continue;
        }
        else if(key == 8){//退格
            if(!str.empty()){
                str.pop_back();
                gotoxy(8,2+add_menu_num);
                cout << "                                                 ";
                gotoxy(8,2+add_menu_num);
                cout << str;
            }
            if(str.empty()){
                gotoxy(8,2+add_menu_num);
                cout << "   ";
            }
        }
        else{
            str.push_back(key);
            gotoxy(8,2+add_menu_num);
            cout << "                                                 ";
            gotoxy(8,2+add_menu_num);
            cout << str;
        }
    }
}

void add_menu_list(){
    clear();
     cout << R"(
  ░▒▓ 添加联系人 ▓▒░
  按⬆和⬇控制，Esc退出
▢ 姓名：
▢ 号码：
▢ 备注：
▢ 性别：
▢ 编号：
▢ 分类：
▢ 生日：
========
▢ 保存!

)";
}

void add_menu_move(){
    gotoxy(0,2+add_menu_prenum);
    cout << "▢";
    gotoxy(0,2+add_menu_num);
    cout << "◼";
    gotoxy(8,2+add_menu_num);
    //cout << "(请输入)";
}

void add_save_person(){
    Person people;
    people.add_person(name,gender,id,phone,type,note,birthday);
    if(add_validate_person(people) != 0){
        return ;
    }
    book.list_push(people);
    mid_menu(2);
}

int add_validate_person(Person person){
    string tel = person.phone;
    if(tel.length() == 11){
        if(tel[0] != '1' || (tel[1] < '3' || tel[1] > '9') 
            || num_count(tel) != 11){
            gotoxy(14,0);
            phone.clear();
            cout << "请输入正确的手机号！";
            gotoxy(0,11);
            cout << "▢";
            add_menu_num = 2;
            add_menu_input(phone,2);
            return 1;
        }
        
    }
    else{
        gotoxy(14,0);
        phone.clear();
        cout << "请输入正确的手机号！";
        gotoxy(0,11);
        cout << "▢";
        add_menu_num = 2;
        add_menu_input(phone,2);
        return 1;
    }
    string gen = person.gender;
    if(gen != "male" && gen != "female" && gen != "man" && gen != "woman" 
        && gen != "男" && gen != "女"){
            gotoxy(14,0);
            gender.clear();
            cout << "请输入正确的性别！";
            gotoxy(0,11);
            cout << "▢";
            add_menu_num = 4;
            add_menu_input(gender,4);
            return 2;
        }
    string bir = person.birthday;
    if(bir.length() != 10 || bir[4] != '-' || bir[7] != '-' 
        || num_count(bir) != 8 || check_day(bir) == 0){
        gotoxy(14,0);
        birthday.clear();
        cout << "请按XXXX-XX-XX格式输入合规的生日！";
        gotoxy(0,11);
        cout << "▢";
        add_menu_num = 7;
        add_menu_input(birthday,7);
        return 3;
    }
    return 0;
}

int num_count(string str){
    int cnt = 0;
    for(int i = 0;i < str.length();i ++){
        if(str[i] >= '0' && str[i] <= '9'){
            cnt += 1;
        }
    }
    return cnt;
}

int check_day(string bir){
    int year = 0,month = 0,day = 0;
    //int now_y = 0,now_m = 0,now_d = 0;
    for(int i = 0;i < 4;i ++){
        year *= 10;
        year += bir[i] - '0';
    }
    for(int i = 5;i < 7;i ++){
        month *= 10;
        month += bir[i] - '0';
    }
    for(int i = 8;i < 10;i ++){
        day *= 10;
        day += bir[i] - '0';
    }
    std::time_t t = std::time(nullptr);
    std::tm * now = std::localtime(&t);
    if(year > now->tm_year){
        return 0;
    }
    if(year == now->tm_year){
        if(month > now->tm_mon){
            return 0;
        }
        if(month == now->tm_mon){
            if(day > now->tm_mday){
                return 0;
            }
        }
    }
    return 1;
}

