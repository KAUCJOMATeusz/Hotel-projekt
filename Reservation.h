#pragma once
#include <string>

using namespace std;

class Reservation {
public:
    class Guest {
    public:
        string firstName;
        string lastName;

        Guest() {}
        Guest(const string& fName, const string& lName)
            : firstName(fName), lastName(lName) {}
    };

    int roomNumber;
    int daysCount;
    double totalCost;
    Guest guestData;

    Reservation() : roomNumber(0), daysCount(0), totalCost(0.0) {}

    Reservation(int rNum, int days, double cost, const Guest& guest)
        : roomNumber(rNum), daysCount(days), totalCost(cost), guestData(guest) {}
};
