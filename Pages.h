#ifndef Pages_H
#define Pages_H
#include "Variables.h"

//Flight Data
void FLIGHT_DATA();
//BFD Calculations
void Weight_and_Balance();
void Fuel_Management();




//FLOW 1
// Passenger and Cargo
double calculatePassengerWeight(const WeightBalanceInput *input);
double calculateCargoWeight(const WeightBalanceInput *input);
double calculatePayload(const WeightBalanceInput *input);
// Weight Calculations
double calculateZFW(double oew, double payload);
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



//Flight Performance
void IFP();
//IFP Calculations




#endif
