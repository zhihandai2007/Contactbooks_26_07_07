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

        void show_all_person();

        void search_person();

        void birthday_tip();
};

extern Contactlist book;
