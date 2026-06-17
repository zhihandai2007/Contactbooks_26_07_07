#include "head.h"
#include "interface.h"

class Person{
    public:
        string firstname;
        string lastname;
        string gender;
        string id;
        string phone;
        string type;
        string year;
        string month;
        string day;
        string note;
        Person(){

        }

        ~Person(){

        }

        void add_person();

        void show_person();

        void delete_person();

        void get_person();
};