#include "Contactlist.h"
#include <cctype>

extern Contactlist book;

void Contactlist::add_person(){
    add_menu();
}


void Contactlist::list_push(Person people){
    this->list.push_back(people);
}

void Contactlist::my_sort_byname(){
    sort(list.begin(),list.end(),less_by_name);
}

bool less_by_name(const Person &a, const Person &b){
    bool a_eng = is_ascii(a.name);
    bool b_eng = is_ascii(b.name);

    // 中文在前，英文在后
    if (a_eng && !b_eng) return false;
    if (!a_eng && b_eng) return true;

    // 同类内部按字典序
    return a.name < b.name;
}

bool is_ascii(const string &s) {
    for (unsigned char c : s) {
        if (c > 127)
            return false;
    }
    return true;
}

int Contactlist::list_lenth(){
    return list.size();
}

void show_all_person();

void Contactlist::message(int i){
    cout << list[i-1].name << "   " << list[i-1].phone;
    return ;
}

string Contactlist::get_name(int i){
    return list[i - 1].name;
}
string Contactlist::get_phone(int i){
    return list[i - 1].phone;
}
string Contactlist::get_note(int i){
    return list[i - 1].note;
}
string Contactlist::get_gender(int i){
    return list[i - 1].gender;
}
string Contactlist::get_id(int i){
    return list[i - 1].id;
}
string Contactlist::get_type(int i){
    return list[i - 1].type;
}
string Contactlist::get_birthday(int i){
    return list[i - 1].birthday;
}

void search_person();

void birthday_tip();