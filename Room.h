#pragma once
#include <string>

using namespace std;

class Room {
public:
    int number;
    double price;
    string status;

    Room(int nr, double p, const string& st) {
        number = nr;
        price = p;
        status = st;
    }
};

class RoomStandard : public Room {
public:
    RoomStandard(int nr, double c, const string& st) : Room(nr, c, st) {}

    double calculateCost(int days) {
        return price * days;
    }
    string getType() { return "Standard"; }
};

class RoomDeluxe : public Room {
public:
    RoomDeluxe(int nr, double c, const string& st) : Room(nr, c, st) {}

    double calculateCost(int days) {
        double total = price * days;
        if (days > 5)
        {
            total = total * 0.9;
        }
        return total;
    }
    string getType() { return "Deluxe"; }
};

class RoomExecutive : public Room {
public:
    RoomExecutive(int nr, double c, const string& st) : Room(nr, c, st) {}

    double calculateCost(int days)
    {
        return price * days;
    }
    string getType() { return "Executive"; }
};