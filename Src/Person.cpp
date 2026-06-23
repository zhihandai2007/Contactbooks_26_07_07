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