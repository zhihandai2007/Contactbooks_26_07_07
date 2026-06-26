#pragma once
#include "head.h"
#include "interface.h"


class Person{
    public:
        string name;
        string phone;
        string note;
        string gender;
        string id;
        string type;
        string birthday;
        string year;
        string month;
        string day;
        Person(){

        }

        ~Person(){

        }

        void add_person(
            string name,
            string gender,
            string id,
            string phone,
            string type,
            string year,
            string birthday
        );

        void show_person();

        void delete_person();

        void get_person();

        friend std::ostream& operator<<(std::ostream& os, const Person& p);

        friend std::istream& operator>>(std::istream& is, Person& p);
};


int add_validate_person(Person person);
int num_count(string str);
int person_validate_person(Person person);