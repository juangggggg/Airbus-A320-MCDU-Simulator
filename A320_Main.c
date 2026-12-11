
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

//FLOW 1
void FLIGHT_DATA(){
    WeightBalanceInput init;
    FuelInput init_b;
    //Weight & Balance
    printf("\t\t\t\tINIT A\n\n");
    printf("FOR/AFT PAX\t\t\tAPW\n\n");
    printf("FOR/AFT CARGO\t\tBULK CRG\n\n");
    printf("LFT/RHT TANK\t\t\tCENTER FUEL\n\n->");
    scanf("%d %d %lf %lf %lf %lf %lf %lf %lf", init.forwardPax, init.aftPax, init.averagePaxWeight, 
        init.forwardCargo, init.aftCargo, init.bulkCargo, init.leftTankFuel, init.rightTankFuel, init.centerTankFuel);
        //input print out
    printf("\t\t\t\tINIT A\n\n");
    printf("FOR/AFT PAX\t\t\tAPW\n%d %d\t\t\t%.2lf\n", init.forwardPax, init.aftPax, init.averagePaxWeight);
    printf("FOR/AFT CARGO\t\tBULK CRG\n%.2lf %.2lf\t\t\t%.2lf\n",  init.forwardCargo, init.aftCargo, init.bulkCargo);
    printf("LFT/RHT TANK\t\t\tCENTER FUEL\n%.2lf %.2lf\t\t\t%.2lf\n", init.leftTankFuel, init.rightTankFuel, init.centerTankFuel);

    //FUEL Management
    printf("\t\t\t\tINIT B\n\n");
    printf("BLOCK FUEL\t\t\tTAXI FUEL\n\n");
    printf("TRIP FUEL\t\tCNTY FUEL\n\n");
    printf("ALT FUEL/FRF\t\t\tEXTRA\n\n->");
    scanf("%lf %lf %lf %lf %lf %lf %lf", init_b.blockFuel, init_b.taxiFuel, init_b.tripFuel, init_b.contingencyFuel
                                        init_b.alternateFuel, init_b.finalReserveFuel, init_b.extraFuel);
    //input print out
    printf("\t\t\t\tINIT B\n\n");
    printf("BLOCK FUEL\t\t\tTAXI FUEL\n%.2lf\t\t\t%.2lf\n", init_b.blockFuel, init_b.taxiFuel);
    printf("TRIP FUEL\t\tCNTY FUEL\n%.2lf\t\t%.2lf\n", init_b.tripFuel, init_b.contingencyFuel);
    printf("ALT FUEL/FRF\t\t\tEXTRA\n%.2lf/%.2lf\t\t%.2lf\n", init_b.alternateFuel, init_b.finalReserveFuel, init_b.extraFuel);



    //Function calc calls
    calculatePassengerWeight(&init);
    calculateCargoWeight(&init);
    calculatePayload(&init);



}




