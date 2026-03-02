#include "ParkingLot.h"
#include <fstream>

// constructor
ParkingLot::ParkingLot(int slots) {
    totalSlots = slots;

    // initially all slots are free
    for(int i = 1; i <= totalSlots; i++) {
        freeSlots.push(i);
    }
}

void ParkingLot::parkVehicle(string number) {

    // basic validation
    if(number.length() < 5) {
        cout << "Invalid vehicle number!\n";
        return;
    }

    // check already parked
    if(parkedVehicles.find(number) != parkedVehicles.end()) {
        cout << "Vehicle already parked!\n";
        return;
    }

    // if no slots available
    if(freeSlots.empty()) {
        cout << "Parking Full! No slots available.\n";
        return;
    }

    // get nearest free slot
    int slot = freeSlots.front();
    freeSlots.pop();

    // create vehicle object
    Vehicle v(number, slot);

    // store in hashmap
    parkedVehicles[number] = v;

    cout << "Vehicle parked successfully!\n";
    cout << "Allocated Slot: " << slot << endl;
}

void ParkingLot::removeVehicle(string number) {

    // check if vehicle exists
    if(parkedVehicles.find(number) == parkedVehicles.end()) {
        cout << "Vehicle not found in parking.\n";
        return;
    }

    // get vehicle details
    Vehicle v = parkedVehicles[number];

    // get exit time
    time_t exitTime = time(0);

    // calculate duration in seconds
    double seconds = difftime(exitTime, v.entryTime);

    // convert to minutes
    int minutes = seconds / 60;

    // minimum 1 minute charge
    if(minutes == 0) minutes = 1;

    // billing rule (₹10 per minute)
    int amount = minutes * 10;
    
    // save to file
    ofstream file("history.txt", ios::app);

    file << "Vehicle: " << number
     << " | Slot: " << v.slotNumber
     << " | Time: " << minutes << " minutes"
     << " | Bill: Rs " << amount << endl;

    file.close();

    // free the slot
    freeSlots.push(v.slotNumber);

    // remove from hashmap
    parkedVehicles.erase(number);

    cout << "\nVehicle Exit Successful!\n";
    cout << "Slot Freed: " << v.slotNumber << endl;
    cout << "Parking Time: " << minutes << " minutes\n";
    cout << "Total Bill: Rs " << amount << endl;
}


void ParkingLot::searchVehicle(string number) {

    if(parkedVehicles.find(number) == parkedVehicles.end()) {
        cout << "Vehicle not found.\n";
        return;
    }

    cout << "Vehicle found!\n";
    cout << "Slot Number: " << parkedVehicles[number].slotNumber << endl;
}

void ParkingLot::displayFreeSlots() {
    cout << "Available Slots: " << freeSlots.size() << " / " << totalSlots << endl;
}

