#ifndef VARIABLES_H
#define VARIABLES_H

typedef struct {
    int forwardPax;
    int aftPax;

    double averagePaxWeight;

    double forwardCargo;
    double aftCargo;
    double bulkCargo;

    double leftTankFuel;
    double rightTankFuel;
    double centerTankFuel;

} WeightBalanceInput;


typedef struct {
    double oew;
    double oewMoment;

    double forwardPaxArm;
    double aftPaxArm;

    double forwardCargoArm;
    double aftCargoArm;
    double bulkCargoArm;

    double leftTankArm;
    double rightTankArm;
    double centerTankArm;

    double lemac;
    double macLength;

} AircraftData;

typedef struct {
    double blockFuel;
    double taxiFuel;
    double tripFuel;

    double contingencyFuel;
    double alternateFuel;
    double finalReserveFuel;
    double extraFuel;

    double currentFOB;
    double fuelBurned;

} FuelInput;

#endif
