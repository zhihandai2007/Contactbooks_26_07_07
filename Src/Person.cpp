#include "Person.h"

void Person::add_person(
    string name,
    string gender,
    string id,
    string phone,
    string type,
    string note,
    string birthday
){
    this->name = name;
    this->gender = gender;
    this->id = id;
    this->phone = phone;
    this->type = type;
    this->note = note;
    if(!birthday.empty()){
        this->birthday = birthday;
        string year = birthday.substr(0,4),month = birthday.substr(5,2),
            day = birthday.substr(8,2);
    }
    this->year = year;
    this->month = month;
    this->day = day;
}

void show_person();

void delete_person();

void get_person();

//存一个人
std::ostream& operator<<(std::ostream& os, const Person& p) {
    os << p.name << '\n'
        << p.phone << '\n'
        << p.note << '\n'
        << p.gender << '\n'
        << p.id << '\n'
        << p.type << '\n'
        << p.birthday << '\n';
    return os;
}

//读一个人
std::istream& operator>>(std::istream& is, Person& p) {
    std::getline(is, p.name);
    std::getline(is, p.phone);
    std::getline(is, p.note);
    std::getline(is, p.gender);
    std::getline(is, p.id);
    std::getline(is, p.type);
    std::getline(is, p.birthday);
    return is;
}
