#pragma once
#include <iostream>

using namespace std;

class ParkedCar
{
private:
    string make;
    string model;
    string color;
    string licenseNum;
    int minsParked;

public:

    string getMake() const;
    string getModel() const;
    string getColor() const;
    string getLicenseNum() const;
    int getMinsParked() const;

    void setMake(string ma);
    void setModel(string mo);
    void setColor(string co);
    void setLicenseNum(string lN);
    void setMinsParked(int mP);

    ParkedCar();
    ParkedCar(string ma, string mo, string co, string lN, int mP);



};

