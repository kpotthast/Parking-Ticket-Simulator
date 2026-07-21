#pragma once
#include <iostream>
#include "ParkedCar.h"
#include "PoliceOfficer.h"
#include "ParkingMeter.h"
#include <string>

using namespace std;

class ParkedCar;
class ParkingMeter;
class PoliceOfficer;

class ParkingTicket
{
private:
    ParkedCar car;
    string officerName;
    string officerBadge;
    int illegalTime;

public:
    ParkingTicket();
    ParkingTicket(ParkedCar c, PoliceOfficer p, int iT);

    string reportCar() const;
    string reportFine() const;
    string reportOfficer() const;

    friend ostream& operator<<(ostream& strm, const ParkingTicket& obj);

    static int calcFine(int mins);

};

