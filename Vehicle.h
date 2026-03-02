#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <ctime>
using namespace std;

class Vehicle {
public:
    string vehicleNumber;
    time_t entryTime;
    int slotNumber;

    // default constructor
    Vehicle() {}

    // constructor when vehicle enters
    Vehicle(string number, int slot) {
        vehicleNumber = number;
        slotNumber = slot;
        entryTime = time(0); // current time stored
    }
};

#endif
