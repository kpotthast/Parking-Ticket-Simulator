#include "ParkingTicket.h"

ParkingTicket::ParkingTicket() : ParkingTicket(ParkedCar(), PoliceOfficer(), 0)
{

}

ParkingTicket::ParkingTicket(ParkedCar c, PoliceOfficer p, int iT)
{
    car = c;
    officerName = p.getName();
    officerBadge = p.getBadge();
    illegalTime = iT;
}

string ParkingTicket::reportCar() const
{
   string carInfo;
   carInfo += "Make: " + car.getMake() + "\n";
   carInfo += "Model: " + car.getModel() + "\n";
   carInfo += "Color: " + car.getColor() + "\n";
   carInfo += "License: " + car.getLicenseNum() + "\n";

   return carInfo;
}

string ParkingTicket::ParkingTicket::reportFine() const
{
    string fineInfo;
    int illegalHours = illegalTime / 60;
    fineInfo += "Time Illegally Parked: 0 ";
    fineInfo += to_string(illegalHours);
    fineInfo += ":";
    fineInfo += to_string(illegalTime % 60);
    fineInfo += " 0\n";

    fineInfo += "Fine: $";
    fineInfo += to_string(calcFine(illegalTime));
    fineInfo += ".00\n";

    return fineInfo;
}

string ParkingTicket::reportOfficer() const
{
    string officerInfo;
    officerInfo += "Officer Name: " + officerName + "\n";
    officerInfo += "Officer Badge: " + officerBadge + "\n";

    return officerInfo;
}


ostream& operator<<(ostream& strm, const ParkingTicket& obj)
{
    strm << obj.reportCar() << obj.reportOfficer() << obj.reportFine();
    return strm;
}


int ParkingTicket::calcFine(int mins)
{
    int fine = 0;
    if (mins > 0)
    {
        fine = 25;
    }
    fine += (10 * ((mins - 1) / 60));
    return fine;
}

