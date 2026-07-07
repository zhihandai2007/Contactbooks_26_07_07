#include "head.h"
#include "interface.h"
#include "Contactlist.h"

extern Contactlist book;

int person_menu_num = 1;
int person_menu_choices_num = 10;
int list_lenth;
extern int show_menu_posi;
extern int show_menu_num;
extern int search_show_menu_posi;
extern int search_show_menu_num;
    extern string name;
    extern string gender;
    extern string id;
    extern string phone;
    extern string type;
    extern string year;
    extern string month;
    extern string day;
    extern string note;
    extern string birthday;
    


void person_menu(int who_num,int menu_id){
    clear();
    person_menu_num = 1;
    list_lenth = book.list_lenth();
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
    name = book.get_name(who_num);
    //name = book.get_name(who_num);
    gender = book.get_gender(who_num);
    id = book.get_id(who_num);
    phone = book.get_phone(who_num);
    type = book.get_type(who_num);
    note = book.get_note(who_num);
    birthday = book.get_birthday(who_num);
    person_menu_list(who_num);
    gotoxy(0,1+person_menu_num);
    cout << "◼";
    int key;
    while(1){
        key = my_getch();
        switch(key){
            case 27://Esc
                person_save_person(who_num);
                switch(menu_id){
                    case 3:
                        show_menu();
                        break;
                    case 4:
                        search_menu();
                }
                break;
            case 72://up
                person_menu_control(-1);
                break;
            case 80://down
                person_menu_control(1);
                break;
            case 13://Enter 
                person_menu_enter(person_menu_num,who_num,menu_id);

                //show_menu();
                break;
        }
    }
}

void person_menu_list(int who_num){
    clear();
     cout << R"(

▢ 姓名：
▢ 号码：
▢ 备注：
▢ 性别：
▢ 编号：
▢ 分类：
▢ 生日：
========
▢ 保存！
▢ 删除!

)";
    gotoxy(4,0);
    cout << book.get_name(who_num) << "的个人信息";
    gotoxy(8,2);
    cout << book.get_name(who_num);
    gotoxy(8,3);
    cout << book.get_phone(who_num);
    gotoxy(8,4);
    cout << book.get_note(who_num);
    gotoxy(8,5);
    cout << book.get_gender(who_num);
    gotoxy(8,6);
    cout << book.get_id(who_num);
    gotoxy(8,7);
    cout << book.get_type(who_num);
    gotoxy(8,8);
    cout << book.get_birthday(who_num);
    return ;
}

void person_menu_control(int opera){
    gotoxy(0,1+person_menu_num);
    cout << "▢";
    person_menu_num += opera;
    if(person_menu_num == 8){
        person_menu_num += opera;
    }
    if(person_menu_num == 11){
        person_menu_num = 1;
    }
    if(person_menu_num == 0){
        person_menu_num = person_menu_choices_num;
    }
    gotoxy(0,1+person_menu_num);
    cout << "◼";
    return ;
}

void person_menu_input(std::string & str,int person_menu_num){
    int key;
    gotoxy(0,1+person_menu_num);
    cout << "◆";
    gotoxy(8,1+person_menu_num);
    while(key = my_getch()){
        if(key == 13){//保存
            gotoxy(0,1+person_menu_num);
            cout << "◼";
            return ;
            gotoxy(8,1+person_menu_num);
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
                gotoxy(8,1+person_menu_num);
                cout << "                                                 ";
                gotoxy(8,1+person_menu_num);
                cout << str;
            }
            if(str.empty()){
                gotoxy(8,1+person_menu_num);
                cout << "   ";
            }
        }
        else{
            str.push_back(key);
            gotoxy(8,1+person_menu_num);
            cout << "                                                 ";
            gotoxy(8,1+person_menu_num);
            cout << str;
        }
    }
}

void person_menu_enter(int person_menu_num,int who_num,int menu_id){
     switch (person_menu_num) {
        case 1:
            person_menu_input(name,1);
            break;
        case 2:
            person_menu_input(phone,2);
            break;
        case 3:
            person_menu_input(note,3);
            break;
        case 4:
            person_menu_input(gender,4);
            break;
        case 5:
            person_menu_input(id,5);
            break;
        case 6:
            person_menu_input(type,6);
            break;
        case 7:
            person_menu_input(birthday,7);
            break;
        case 9:
        {
            Person p;
            p.add_person(name, gender, id, phone, type, note, birthday);
            if (person_validate_person(p) != 0) {
                return;  
            }
            person_save_person(who_num);
            switch(menu_id){
                case 3:
                    show_menu();
                    break;
                case 4:
                    search_menu();
                    break;
            }
        }
        case 10:
            person_delete_person(who_num,menu_id);
            switch(menu_id){
                case 3:
                    show_menu();
                    break;
                case 4:
                    search_menu();
                    break;
            }
            break;
    }
}

void person_save_person(int who_num){
    book.list[who_num-1].add_person(name,gender,id,phone,type,note,birthday);
    book.list[who_num-1].name = name;
    book.list[who_num-1].gender = gender;
    book.list[who_num-1].id = id;
    book.list[who_num-1].phone = phone;
    book.list[who_num-1].note = note;
    book.list[who_num-1].type = type;
    book.list[who_num-1].birthday = birthday;
}

void person_delete_person(int who_num,int menu_id){
    int front = who_num + 1,back = who_num;
    book.list.erase(book.list.begin() + who_num - 1);
    list_lenth -= 1;
    switch(menu_id){
        case 3:
            if(show_menu_posi > list_lenth){
            show_menu_posi -= 1;
            if(show_menu_posi == 0){
                show_menu_posi = 1;
            }
            }
            if(show_menu_num > list_lenth){
                show_menu_num = list_lenth;
            }   
            break;
        case 4:
            if(search_show_menu_posi > list_lenth){
                search_show_menu_posi -= 1;
            if(search_show_menu_posi == 0){
                search_show_menu_posi = 1;
            }
            }
            if(search_show_menu_num > list_lenth){
                search_show_menu_num = list_lenth;
            }   
            break;
    }
    return ;
}

int person_validate_person(Person person){
    string tel = person.phone;
    if(tel.length() == 11){
        if(tel[0] != '1' || (tel[1] < '3' || tel[1] > '9') 
            || num_count(tel) != 11){
            gotoxy(0,1);
            //phone.clear();
            cout << "请输入正确的手机号！";
            gotoxy(0,10);
            cout << "▢";
            person_menu_num = 2;
            person_menu_input(phone,2);
            return 1;
        }
        
    }
    else{
        gotoxy(0,1);
        //phone.clear();
        cout << "请输入正确的手机号！";
        gotoxy(0,10);
        cout << "▢";
        person_menu_num = 2;
        person_menu_input(phone,2);
        return 1;
    }
    string gen = person.gender;
    if(gen != "male" && gen != "female" && gen != "man" && gen != "woman" 
        && gen != "男" && gen != "女"){
            gotoxy(0,1);
            //gender.clear();
            cout << "请输入正确的性别！";
            gotoxy(0,10);
            cout << "▢";
            person_menu_num = 4;
            person_menu_input(gender,4);
            return 2;
        }
    string bir = person.birthday;
    if(bir.length() != 10 || bir[4] != '-' || bir[7] != '-' 
        || num_count(bir) != 8 || check_day(bir) == 0){
        gotoxy(0,1);
        //birthday.clear();
        cout << "请按XXXX-XX-XX格式输入正确的生日！";
        gotoxy(0,10);
        cout << "▢";
        person_menu_num = 7;
        person_menu_input(birthday,7);
        return 3;
    }
    return 0;
}
