#include "head.h"
#include "common_parmeters.h"
#include "interface.h"
#include "Contactlist.h"

extern Contactlist book;

signed main(void){
    cursor_hide();
    book.load_from_file();
    main_menu();
    thank_you_fancy();
    return 0;
}