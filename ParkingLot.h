#ifndef PARKINGLOT_H
#define PARKINGLOT_H

#include <iostream>
#include <queue>
#include <unordered_map>
#include "Vehicle.h"
using namespace std;

class ParkingLot {
private:
    int totalSlots;

    // queue stores free parking slots
    queue<int> freeSlots;

    // hashmap: vehicle number -> vehicle object
    unordered_map<string, Vehicle> parkedVehicles;

public:
    // constructor
    ParkingLot(int slots);

    // functions
    void parkVehicle(string number);
    void removeVehicle(string number);
    void searchVehicle(string number);
    void displayFreeSlots();
};

#endif
