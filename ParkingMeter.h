#pragma once
#include <iostream>

using namespace std;

class ParkingMeter
{
private:
    int minsPurchased;

public:
    ParkingMeter();
    ParkingMeter(int mP);

    int getMinsPurchased() const;

    void setMinsPurchased(int mP);

};

