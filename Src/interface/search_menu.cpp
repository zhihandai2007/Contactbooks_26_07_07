#include "head.h"
#include "interface.h"
#include "Contactlist.h"

extern Contactlist book;
Contactlist temp;
vector <int> temp_num;

int search_menu_num = 1;
int search_menu_preposi = 1;
int search_menu_up = 1;
extern int list_lenth;
int search_menu_posi = 1;
string key_word;
// extern int search_show_menu_posi;
// extern int search_show_menu_num;
int search_show_menu_posi = 1;
int search_show_menu_num = 1;
//queue<Person> findings;

void search_menu(){
    clear();
    key_word.clear();
    book.my_sort_byname();
    list_lenth = book.list_lenth();
    search_menu_list();
    int key;
    while(1){
        key = my_getch();
        switch(key){
            case 27://Esc
                main_menu();
                break;
            // case 72://up
            //     search_menu_control(-1);
            //     break;
            // case 80://down
            //     search_menu_control(1);
            //     break;
            case 13://Enter
                search_menu_find();
                break;
            case 8://backspace
                if(!key_word.empty()){
                    //unsigned char last = key_word.back();
                    key_word.pop_back();
                    // // 如果删掉的是 GBK 中文后半字节
                    // if (last >= 0x40 && last <= 0xFE && !key_word.empty()) {
                    //     unsigned char prev = key_word.back();
                    //     if (prev >= 0x81 && prev <= 0xFE) {
                    //         key_word.pop_back(); // 删掉中文前半字节
                    //     }
                    // }

                    gotoxy(4,3);
                    cout << "                                                 ";
                    gotoxy(4,3);
                    cout << key_word;
                }
                if(key_word.empty()){
                    gotoxy(4,3);
                    cout << "   ";
                }
                break;
            default :
                key_word.push_back(key);
                gotoxy(4,3);
                cout << "                                       ";
                gotoxy(4,3);
                cout << key_word;
                break;
        }
    }
}

void search_menu_list(){
    clear();
     cout << R"(
  ░▒▓ 搜索联系人 ▓▒░
  按⬆和⬇控制，Esc退出
🔍:
)";
}

void search_menu_find(){
    temp_num.clear();
    temp.list.clear();
    for(int i = 1;i <= list_lenth;i ++){
        if(book.get_name(i) == key_word){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
        else if(book.get_phone(i) == key_word){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
        else if(book.get_note(i) == key_word){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
        else if(book.get_gender(i) == key_word){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
        else if(book.get_id(i) == key_word){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
        else if(book.get_type(i) == key_word){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
        else if(book.get_birthday(i) == key_word){
            temp.list.push_back(book.list[i-1]);
            temp_num.push_back(i);
        }
    }
    if(!temp.list.empty()){
        search_show_menu(1);
        return ;
    }
    else{
        gotoxy(0,0);//
        cout << "怎么又进来了喵？";//
        for(int i = 1;i <= list_lenth;i ++){
            if (to_lower(book.get_name(i)).find(to_lower(key_word)) != std::string::npos) {
                temp.list.push_back(book.list[i-1]);
                temp_num.push_back(i);
            }
            else if (to_lower(book.get_phone(i)).find(to_lower(key_word)) != std::string::npos) {
                temp.list.push_back(book.list[i-1]);
                temp_num.push_back(i);
            }
            else if (to_lower(book.get_note(i)).find(to_lower(key_word)) != std::string::npos) {
                temp.list.push_back(book.list[i-1]);
                temp_num.push_back(i);
            }
            else if (to_lower(book.get_gender(i)).find(to_lower(key_word)) != std::string::npos) {
                temp.list.push_back(book.list[i-1]);
                temp_num.push_back(i);
            }
            else if (to_lower(book.get_id(i)).find(to_lower(key_word)) != std::string::npos) {
                temp.list.push_back(book.list[i-1]);
                temp_num.push_back(i);
            }
            else if (to_lower(book.get_type(i)).find(to_lower(key_word)) != std::string::npos) {
                temp.list.push_back(book.list[i-1]);
                temp_num.push_back(i);
            }
            else if (to_lower(book.get_birthday(i)).find(to_lower(key_word)) != std::string::npos) {
                temp.list.push_back(book.list[i-1]);
                temp_num.push_back(i);
            }
        }
    }
    search_show_menu(2);
    return ;
}

void search_show_menu(int find_judge){
    clear();
    //temp.my_sort_byname();
    list_lenth = temp.list_lenth();
    if(list_lenth == 0){
        cout << "\n\n\n查无此人！！！";
        std::this_thread::sleep_for(std::chrono::seconds(1)); // 停 2 秒
        main_menu();
        return ;
    }
    search_show_menu_list();
    if(find_judge == 1){
        gotoxy(4,2);
        cout << "查到以下结果";
    }
    else if(find_judge == 2){
        gotoxy(4,2);
        cout << "未查到结果，以下为相似结果";
    }
    gotoxy(4,3);
    cout << "共计 " << list_lenth << "人：";
    search_show_menu_message();
    int key;
    while(1){
        key = my_getch();
        switch(key){
            case 27://Esc
                main_menu();
                break;
            case 72://up
                search_show_menu_control(-1);
                search_show_menu_message();
                break;
            case 80://down
                search_show_menu_control(1);
                search_show_menu_message();
                break;
            case 13://Enter
                person_menu(temp_num[search_menu_num - 1],4);
                break;

        }
    }
}

void search_show_menu_list(){
    clear();
     cout << R"(
  ░▒▓ 查询列表 ▓▒░
 

▢
▢
▢
▢
▢
▢
▢
▢
▢
▢
)";
    if(list_lenth < 10){
        for(int i = list_lenth+1;i <= 10;i ++){
            gotoxy(0,3+i);
            cout << "     ";
        }
    }
    gotoxy(0,3+search_show_menu_posi);
    cout << "◼";
}

void search_show_menu_control(int opera){
    gotoxy(0,3+search_show_menu_posi);
    cout << "▢";
    search_show_menu_num += opera;
    search_show_menu_posi += opera;
    if(search_show_menu_num <= 0){
        search_show_menu_num = 1;
    }
    if(search_show_menu_num > list_lenth){
        search_show_menu_num = list_lenth;
    }
    if(search_show_menu_posi <= 0){
        search_show_menu_posi = 1;
    }
    if(search_show_menu_posi > 10){
        search_show_menu_posi = 10;
    }
    if(search_show_menu_posi > list_lenth){
        search_show_menu_posi = list_lenth;
    }
    //show_menu_preposi = show_menu_posi;
    gotoxy(0,3+search_show_menu_posi);
    cout << "◼";
    return ;
}

void search_show_menu_message(){
    for(int i = 1;i <= 10 && i <= list_lenth;i ++){
        gotoxy(4,3+i);
        temp.message(search_show_menu_num - search_show_menu_posi + i);
    }
    return ;
}

std::string to_lower(const std::string& s){
    std::string result = s;
    std::transform(
        result.begin(),
        result.end(),
        result.begin(),
        [](unsigned char c) {
            return std::tolower(c);
        }
    );
    return result;
}