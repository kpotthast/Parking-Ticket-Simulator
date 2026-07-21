#include "ParkingMeter.h"

ParkingMeter::ParkingMeter() : ParkingMeter(0)
{

}

ParkingMeter::ParkingMeter(int mP)
{
    minsPurchased = mP;
}

int ParkingMeter::getMinsPurchased() const
{
    return minsPurchased;
}


void ParkingMeter::setMinsPurchased(int mP)
{
    minsPurchased = mP;
}
