#include "head.h"
#include "window.h"
#include "common_parmeters.h"
#include "interface.h"

signed main(void){
    
    while(1){
        int key = _getch();
        switch (key){
            case 27 ://Esc
                clear();
                thank_you_fancy();
                return 0;
            case 72 ://↑ 
                cout << "1\n";
                break;
            case 80 ://↓
                cout << "2\n";
                break;
        }
    }

    return 0;
}