#include <iostream>
#include <limits>
#include "ParkingLot.h"
using namespace std;

int main() {

    ParkingLot lot(5);   // parking with 5 slots
    int choice;
    string number;

    while(true) {

        cout << "\n===== Parking Lot Menu =====\n";
        cout << "1. Park Vehicle\n";
        cout << "2. Remove Vehicle\n";
        cout << "3. Search Vehicle\n";
        cout << "4. Show Free Slots\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;
        
        // if menu i/p wrong
        if(!cin) { 
            cout << "Invalid input! Enter number from menu.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch(choice) {

            case 1:
                cout << "Enter vehicle number: ";
                cin >> number;
                lot.parkVehicle(number);
                break;

            case 2:
                cout << "Enter vehicle number: ";
                cin >> number;
                lot.removeVehicle(number);
                break;

            case 3:
                cout << "Enter vehicle number: ";
                cin >> number;
                lot.searchVehicle(number);
                break;

            case 4:
                lot.displayFreeSlots();
                break;

            case 5:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }
}
