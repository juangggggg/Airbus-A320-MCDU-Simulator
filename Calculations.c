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
    double PassengerWeght = calculatePassengerWeight(input);
    double CargoWeight = calculateCargoWeight(input);
    
    double Payload = (PassengerWeght + CargoWeight);
    return Payload;
}
// Weight Calculations
double calculateZFW(double oew, double payload){
    double ZFW  = (oew + payload);
    return ZFW;
}
double calculateTOW(double zfw, double takeoffFuel){
    return zfw + takeoffFuel;
}
double calculateGW(double zfw, double currentFOB){
    return zfw + currentFOB;
}
double calculateLW(double zfw, double landingFuel){
    return zfw + landingFuel;
}

// Fuel Weight
/*
Formula:

calculatePassengerMoment()     ForwardPax * AveragePaxWeight * ForwardPaxArm + AftPax * AveragePaxWeight * AftPaxArm
calculateCargoMoment()         ForwardCargo * ForwardCargoArm + AftCargo * AftCargoArm + BulkCargo * BulkCargoArm
calculateFuelMoment()          LeftTankFuel * LeftTankArm + RightTankFuel * RightTankArm + CenterTankFuel * CenterTankArm
calculateTotalMoment()         OEWMoment + PassengerMoment + CargoMoment + FuelMoment

calculateCG()                  TotalMoment / TotalWeight
calculateMAC()                 (CG - LEMAC) / MACLength * 100
*/
double calculateTotalFuel(const WeightBalanceInput *input){
    return input->leftTankFuel + input->rightTankFuel + input->centerTankFuel;
}
// Moment Calculations
double calculatePassengerMoment(const WeightBalanceInput *input, const AircraftData *aircraft){

    double forwardmovement = input->forwardPax * input->averagePaxWeight * aircraft->forwardPaxArm;
    double aftmovement = input->aftPax * input->averagePaxWeight * aircraft->aftPaxArm;
    
    return forwardmovement + aftmovement;
}
double calculateCargoMoment(const WeightBalanceInput *input, const AircraftData *aircraft){
    //calculateCargoMoment()     
    //ForwardCargo * ForwardCargoArm + AftCargo * AftCargoArm + BulkCargo * BulkCargoArm
    

    double ForwardCargo = input->forwardCargo * aircraft->forwardCargoArm;
    double AftCargo = input->aftCargo * aircraft->aftCargoArm;
    double BulkCargo = input->bulkCargo * aircraft->bulkCargoArm;

    return ForwardCargo + AftCargo + BulkCargo;
}
double calculateFuelMoment(const WeightBalanceInput *input, const AircraftData *aircraft){
    //calculateFuelMoment()          
    //LeftTankFuel * LeftTankArm + RightTankFuel * RightTankArm + CenterTankFuel * CenterTankArm
    double leftfuel = input->leftTankFuel * aircraft->leftTankArm;
    double rightfuel = input->rightTankFuel * aircraft->rightTankArm;
    double centertank = input->centerTankFuel * aircraft->centerTankArm;

    return leftfuel + rightfuel + centertank;
}
double calculateTotalMoment(double oewMoment, double passengerMoment, double cargoMoment, double fuelMoment){
    //calculateTotalMoment() = OEWMoment + PassengerMoment + CargoMoment + FuelMoment
    return oewMoment + passengerMoment + cargoMoment + fuelMoment; 
}
/*
calculateCG()                  TotalMoment / TotalWeight
calculateMAC()                 (CG - LEMAC) / MACLength * 100
*/

// Center of Gravity
double calculateCG(double totalMoment, double totalWeight){

    if(totalWeight <= 0){
        return 0.0;
    }
    
    return totalMoment / totalWeight;
}
// Mean Aerodynamic Chord
double calculateMAC(double cg, double lemac, double macLength){
    if(macLength <= 0){
        return 0.0;
    }
    return ((cg - lemac) / macLength) * 100;
}


/*
calculateRequiredBlockFuel()    TaxiFuel + TripFuel + ContingencyFuel + AlternateFuel + FinalReserveFuel + ExtraFuel
calculateFuelDifference()        BlockFuel - RequiredBlockFuel
calculateTakeoffFuel()           BlockFuel - TaxiFuel
calculateTripFuel()              TakeoffFuel - LandingFuel
calculateLandingFuel()           TakeoffFuel - TripFuel
calculateFuelRemaining()         CurrentFOB - FuelBurned
*/
//FLOW 2
// Fuel Calculations
double calculateRequiredBlockFuel(const FuelInput *input){
    //calculateRequiredBlockFuel() = TaxiFuel + TripFuel + ContingencyFuel + AlternateFuel + FinalReserveFuel + ExtraFuel
    

    double RequiredBlockFuel = input->taxiFuel + input->tripFuel  + input->contingencyFuel + input->alternateFuel + input->finalReserveFuel + input->extraFuel;
    return RequiredBlockFuel;
}
double calculateFuelDifference(const FuelInput *input){
    //calculateFuelDifference() = BlockFuel - RequiredBlockFuel
    double RequiredBlockFuel = calculateRequiredBlockFuel(input);
    double FuelDifference  = input->blockFuel - RequiredBlockFuel;
    return FuelDifference;
}
double calculateTakeoffFuel(double blockFuel, double taxiFuel){
    //calculateTakeoffFuel() = BlockFuel - TaxiFuel
    return blockFuel - taxiFuel;
}
double calculateTripFuel(double takeoffFuel, double landingFuel){
    //calculateTripFuel() = TakeoffFuel - LandingFuel
    return takeoffFuel - landingFuel;
}
double calculateLandingFuel(double takeoffFuel, double tripFuel){
    //calculateLandingFuel() = TakeoffFuel - TripFuel
    return takeoffFuel - tripFuel;
}
double calculateFuelRemaining(double currentFOB, double fuelBurned){
    //calculateFuelRemaining() = CurrentFOB - FuelBurned
    return currentFOB - fuelBurned;
}
