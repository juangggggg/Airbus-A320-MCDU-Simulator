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

/*
calculatePassengerWeight()	\((ForwardPax + AftPax) \times AveragePaxWeight\)
calculateCargoWeight()	    \(ForwardCargo + AftCargo + BulkCargo\)
calculatePayload()	        \(PassengerWeight + CargoWeight\)
calculateZFW()	            \(OEW + Payload\)
calculateTotalFuel()	    \(LeftTank + RightTank + CenterTank\)
calculateTOW()	            \(ZFW + TakeoffFuel\)
calculateGW()	            \(ZFW + CurrentFOB\)
calculateLW()	            \(ZFW + LandingFuel\)

*/


//FLOW 1
// Passenger and Cargo
double calculatePassengerWeight(const WeightBalanceInput *input){
    double PassengerWeight = ((input->forwardPax + input->aftPax) * input->averagePaxWeight);
    return PassengerWeight; 
}
double calculateCargoWeight(const WeightBalanceInput *input){
    double CargoWeight = (input->forwardCargo + input->aftCargo + input->bulkCargo);
    return CargoWeight;
}
double calculatePayload(const WeightBalanceInput *input){
    double PassengerWeght = calculatePassengerWeight();
    double CargoWeight = calculateCargoWeight();
    
    double Payload = (PassengerWeght + CargoWeight);
    return Payload;
}
// Weight Calculations
double calculateZFW(double oew, double payload){
    double ZFW  = (oew + payload);
    return ZFW;
}
double calculateTOW(double zfw, double takeoffFuel);
double calculateGW(double zfw, double currentFOB);
double calculateLW(double zfw, double landingFuel);
// Fuel Weight
double calculateTotalFuel(const WeightBalanceInput *input);
// Moment Calculations
double calculatePassengerMoment(const WeightBalanceInput *input, const AircraftData *aircraft);
double calculateCargoMoment(const WeightBalanceInput *input, const AircraftData *aircraft);
double calculateFuelMoment(const WeightBalanceInput *input, const AircraftData *aircraft);
double calculateTotalMoment(double oewMoment, double passengerMoment, double cargoMoment, double fuelMoment);
// Center of Gravity
double calculateCG(double totalMoment, double totalWeight);
// Mean Aerodynamic Chord
double calculateMAC(double cg, double lemac, double macLength);




//FLOW 2
// Fuel Calculations
double calculateRequiredBlockFuel(const FuelInput *input);
double calculateFuelDifference(const FuelInput *input);
double calculateTakeoffFuel(double blockFuel, double taxiFuel);
double calculateTripFuel(double takeoffFuel, double landingFuel);
double calculateLandingFuel(double takeoffFuel, double tripFuel);
double calculateFuelRemaining(double currentFOB, double fuelBurned);
