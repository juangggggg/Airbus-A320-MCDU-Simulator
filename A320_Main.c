
// MCDU Menu
#include <stdio.h>
#include "Pages.h"
#include "Variables.h"



void MCDU_MENU();

int main(){
    MCDU_MENU();
    return 0;
}

void MCDU_MENU(){
    int choice;


    while(choice != 0){
        printf("\t\t\tMCDU MENU\n\n");
        printf("BFD\t\t\t(INOP)Nav B/UP\n\n");
        printf("IFP\n\n");
        printf("\n\n\n->");
        
        scanf("%d", &choice);


        switch (choice){
        case 1:
            BFD();
        break;

        case 2:
            IFP();
        break;
    
        default:
            break;
        }
    }
}
/*

MCDU/1st page - functions and its own pages.

*/
//MCDU main PAGES
void FLIGHT_DATA(){

    //W&B -> FUEL Management
    printf("\t\t\t\t");
}




