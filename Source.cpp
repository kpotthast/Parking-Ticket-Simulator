#include <iostream>
#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "ParkingTicket.h"
#include "PoliceOfficer.h"

using namespace std;

int main()
{
    ParkedCar car("Toyota", "Sienna", "Red", "ABC 123", 120);
    ParkingMeter meter(30);
    PoliceOfficer officer("Officer Case", "12345");

    cout << officer.examineCar(car, meter);
}