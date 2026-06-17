#include "Contactlist.h"

extern Contactlist book;

void Contactlist::add_person(){
    add_menu();
}


void Contactlist::list_push(Person people){
    this->list.push_back(people);
}

void show_all_person();

void search_person();

void birthday_tip();