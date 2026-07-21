#include "PoliceOfficer.h"


PoliceOfficer::PoliceOfficer() : PoliceOfficer("", "")
{

}

PoliceOfficer::PoliceOfficer(string n, string b)
{
    name = n;
    badge = b;

}


string PoliceOfficer::getName() const
{
    return name;
}

string PoliceOfficer::getBadge() const
{
    return badge;
}


void PoliceOfficer::setName(string n)
{
    name = n;
}

void PoliceOfficer::setBadge(string b)
{
    badge = b;
}


ParkingTicket PoliceOfficer::examineCar(ParkedCar car, ParkingMeter meter)
{
    int numIllegalMins = car.getMinsParked() - meter.getMinsPurchased();
    if (numIllegalMins > 0)
        return ParkingTicket(car, *this, numIllegalMins);
    return ParkingTicket(ParkedCar(), PoliceOfficer(), 0);
}
