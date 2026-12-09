#include <stdio.h>
#include "Pages.h"
#include "Variables.h"
#include <math.h>

/*
DATA

Operating Empty Weight = 42,000 kg
Payload                = 14,000 kg
Block Fuel             = 18,000 kg
Taxi Fuel              =    500 kg
Trip Fuel              =  6,000 kg


Calculations

ZFW = 42,000 + 14,000
ZFW = 56,000 kg

Takeoff Fuel = 18,000 - 500
Takeoff Fuel = 17,500 kg

TOW = 56,000 + 17,500
TOW = 73,500 kg

LW = 73,500 - 6,000
LW = 67,500 kg
*/


void Weight_and_Balance(){
    
    
}

//Center of Gravity (CG)
double calculateCG(double weights[], double arms[], int count){

}


//Mean Aerodynamic Chord (MAC)
double calculateMAC(double cg, double lemac, double mac);



void Fuel_Management();
void Nav_Data();