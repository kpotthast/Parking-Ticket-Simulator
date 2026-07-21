#pragma once
#include <iostream>
#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "ParkingTicket.h"

using namespace std;

class ParkedCar;
class ParkingMeter;
class ParkingTicket;

class PoliceOfficer
{
private:
    string name;
    string badge;

public:
    PoliceOfficer();
    PoliceOfficer(string n, string b);

    string getName() const;
    string getBadge() const;

    void setName(string n);
    void setBadge(string b);

    ParkingTicket examineCar(ParkedCar car, ParkingMeter meter);
    
};

