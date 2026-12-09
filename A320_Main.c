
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
        printf("FMGC\t\t\t(INOP)Nav B/UP\n\n");
        printf("ATSU\n\n");
        printf("AIDS\n\n");
        printf("CFDS\n\n");
        scanf("%d", &choice);


        switch (choice){
        case 1:
            FMGC();
        break;

        case 2:
            ATSU();
        break;

        case 3:
            AIDS();
        break;

        case 4:
            CFDS();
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
void FMGC(){
    FM_GC a;

    printf("\t\t\tINIT\n\n");
    printf("CO RTE\t\t\tFROM/TO\n\n");
    printf("ALTN / CO RTE\n\n");
    printf("FLT NBR\t\t\tIRIS INIT\n\n\n");
    printf("COST INDEX\n\n");
    printf("CRZ FL / TEMP\n\n->");
    scanf(" %c %c %c %s %lf %s %d", a.Co_RTE, a.FROM_TO, 
                                    a.ALTN_RTE, a.FLT_NBR,
                                    a.COST_INDEX, a.CRZ_FL,
                                    a.TEMP);

    printf("\t\t\tINIT\n\n");
    printf("CO RTE\t\t\tFROM/TO\n%c\t\t\t\t%c\n", a.Co_RTE, a.FROM_TO);
    printf("ALTN / CO RTE\n%c\n", a.ALTN_RTE);
    printf("FLT NBR\t\t\tIRIS INIT\n%s\n\n", a.FLT_NBR);
    printf("COST INDEX\n%lf", a.COST_INDEX);
    printf("CRZ FL / TEMP\n%s  /  %d\n", a.CRZ_FL, a.TEMP);
}
void ATSU(){
    //unavailable cuz no radio
    printf("\t\t\tATC\n\n");
    printf("\t\t\tINOP\n\n");
}

void AIDS();

void CFDS();





