#include "ParkedCar.h"

string ParkedCar::getMake() const
{
    return make;
}

string ParkedCar::getModel() const
{
    return model;
}

string ParkedCar::getColor() const
{
    return color;

}

string ParkedCar::getLicenseNum() const
{
    return licenseNum;
}

int ParkedCar::getMinsParked() const
{
    return minsParked;
}


void ParkedCar::setMake(string ma)
{
    make = ma;
}

void ParkedCar::setModel(string mo)
{
    model = mo;
}

void ParkedCar::setColor(string co)
{
    color = co;
}

void ParkedCar::setLicenseNum(string lN)
{
    licenseNum = lN;
}

void ParkedCar::setMinsParked(int mP)
{
    minsParked = mP;
}


ParkedCar::ParkedCar() : ParkedCar("", "", "", "", 0)
{

}

ParkedCar::ParkedCar(string ma, string mo, string co, string lN, int mP)
{
    make = ma;
    model = mo;
    color = co;
    licenseNum = lN;
    minsParked = mP;

}
