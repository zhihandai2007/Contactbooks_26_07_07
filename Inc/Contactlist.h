#include "head.h"
#include "interface.h"
#include "Person.h"

class Contactlist{
    private: 
        vector <Person> list;
    protected:
        Contactlist(){

        }

        ~Contactlist(){

        }

        void add_person();

        void show_all_person();

        void search_person();

        void birthday_tip();
};