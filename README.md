# # Parking Lot Management System (C++)

A console-based parking management system written in C++ that simulates vehicle entry, exit, and billing for a small parking area.

I created this project to practice Object Oriented Programming and practical usage of data structures instead of only solving DSA problems.

---

## Features

* Automatic slot allocation
* Vehicle entry & exit tracking
* Fast search using vehicle number
* Parking duration calculate using system time
* Bill generation
* Parking history saved in `history.txt`

---

## Implementation

* A **queue** manages all free parking slots (FIFO allocation)
* An **unordered_map** stores vehicle number → slot and entry time
* On exit, the time difference is calculated and the slot becomes available again

---

## Concepts Used

* OOP (Classes & Objects)
* Queue
* Hashing with `unordered_map`
* File Handling (`fstream`)
* Time handling (`ctime`)

---

## Run (Windows)

Compile:
g++ main.cpp ParkingLot.cpp -o parking.exe

Run:
parking.exe

---

## Note

Active vehicles are stored only during program execution (in memory).

Future improvement: store active data using a PostgreSQL database.

---

## Sample Run

```
Enter choice: 1
Enter vehicle number: RJ14AB1234
Vehicle parked successfully!
Allocated Slot: 1

Enter choice: 2
Enter vehicle number: RJ14AB1234
Vehicle Exit Successful!
Parking Time: 1 minute
Total Bill: Rs 10
```
