#include "Contactlist.h"

void add_person(){
    // string tfirstname;
    // string tlastname;
    // string tid;
    // string tphone;
    // string ttype;
    // string tyear;
    // string tmonth;
    // string tday;
    // string tnote;
    Person man;
    //add_menu_1();
    int judge_add_continue = 1;
    while(judge_add_continue){
        int key = my_getch();
        switch (key){
            case 27 ://Esc
                
                return ;
            case 72 ://↑ 
                main_menu_control(-1);
                break;
            case 80 ://↓
                main_menu_control(1);
                break;
        }
    }
}

void show_all_person();

void search_person();

void birthday_tip();