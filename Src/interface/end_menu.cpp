#include "interface.h"
#include "head.h"

void thank_you_fancy() {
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
    while(temp != 13 || temp != 27){
        temp = my_getch();
    }
    return ;
}