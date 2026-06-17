#include "head.h"
#include "common_parmeters.h"
#include "interface.h"

signed main(void){
    main_menu_1();
    while(1){
        int key = my_getch();
        switch (key){
            case 27 ://Esc
                thank_you_fancy();
                return 0;
            case 72 ://↑ 
                main_menu_control(-1);
                break;
            case 80 ://↓
                main_menu_control(1);
                break;
        }
    }

    return 0;
}