#include "interface.h"
#include "head.h"
#include "Contactlist.h"

extern int list_lenth;
extern Contactlist book;

void thank_you_fancy() {
    list_lenth = book.list_lenth();
    book.save_to_file(list_lenth);
    clear();
    cout << R"(
 ╭──────────────────────────────╮
 │                              │
 │    ░▒▓ 感谢您的参与 ▓▒░      │
 │    THANK YOU FOR JOINING     │
 │                              │
 ╰──────────────────────────────╯
)";
    char temp = my_getch();
    return ;
}