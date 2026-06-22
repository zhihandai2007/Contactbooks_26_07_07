#pragma once
#include "head.h"
#include "interface.h"
#include "Person.h"

class Contactlist{
    private: 
        vector <Person> list;
    public:
        Contactlist(){

        }

        ~Contactlist(){

        }

        void add_person();

        void list_push(Person people);

        void my_sort_byname();
        
        int list_lenth();

        void show_all_person();

        void message(int i);

        string get_name(int i);

        void search_person();

        void birthday_tip();
};

extern Contactlist book;

bool less_by_name(const Person &a, const Person &b);
bool is_ascii(const string &s);
