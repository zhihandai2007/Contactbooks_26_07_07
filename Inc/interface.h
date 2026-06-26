#pragma once
#include "common_parmeters.h"
#include <string>
//#include "Person.h"

//common_control
void gotoxy(int x,int y);
int my_getch();
void clear();
void cursor_hide();
void cursor_show();

//main_menu
void main_menu();
void main_menu_control(int opera);
void main_menu_enter();
void main_menu_1();
void main_menu_2();
void main_menu_3();
void main_menu_4();

//add_menu
void add_menu();
void add_menu_control(int opera);
void add_menu_enter();
void add_menu_input(std::string &str,int add_menu_num);
void add_menu_list();
void add_menu_move();
void add_save_person();

//mid_menu
void mid_menu(int menu_id);
void mid_menu_list();
void mid_menu_control(int opera);
void mid_menu_enter(int menu_id);

//show_menu
void show_menu();
void show_menu_control(int opera);
void show_menu_list();
void show_menu_message();

//person_menu
void person_menu(int who_num,int menu_id);
void person_menu_list(int who_num);
void person_menu_control(int opera);
void person_menu_enter(int person_menu_num,int who_num,int menu_id);
void person_menu_input(std::string &str,int person_menu_num);
void person_save_person(int who_num);
void person_delete_person(int who_num,int menu_id);

//search_menu
void search_menu();
void search_menu_list();
void search_menu_find();

void search_show_menu(int find_judge);
void search_show_menu_control(int opera);
void search_show_menu_list();
void search_show_menu_message();
std::string to_lower(const std::string& s);

//end_menu
void thank_you_fancy();

//more_menu
void more_menu();
void more_menu_list();
void more_menu_control(int opera);
void more_menu_enter();

//bir_tip_menu
void bir_tip_menu();
void bir_tip_menu_list();
void bir_tip_menu_find();

void bir_tip_show_menu(int find_judge);
void bir_tip_show_menu_control(int opera);
void bir_tip_show_menu_list();
void bir_tip_show_menu_message();
int day_diff_count(std::string front,std::string back);
bool is_leap_year(int year);
int days_in_month(int year, int month);
int day_of_year(int year, int month, int day);


