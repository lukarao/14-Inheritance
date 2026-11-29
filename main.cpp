// Luka Rao
// CIS 1202 14
// November 29, 2026

#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"
#include <string>
#include <iostream>

using namespace std;

int main() {
    string manufacturer;
    int yearBuilt, numDoors, towingCapacity;

    // Vehicle
    cout << "Vehicle" << endl;

    cout << "Enter manufacturer: ";
    getline(cin, manufacturer);

    cout << "Enter year built: ";
    cin >> yearBuilt;

    Vehicle vehicle(manufacturer, yearBuilt);
    vehicle.displayInfo();

    // Car
    cout << endl << "Car" << endl;

    cout << "Enter manufacturer: ";
    cin.ignore();
    getline(cin, manufacturer);

    cout << "Enter year built: ";
    cin >> yearBuilt;

    cout << "Enter number of doors: ";
    cin >> numDoors;

    Car car(manufacturer, yearBuilt, numDoors);
    car.displayInfo();

    // Truck
    cout << endl << "Truck" << endl;

    cout << "Enter manufacturer: ";
    cin.ignore();
    getline(cin, manufacturer);

    cout << "Enter year built: ";
    cin >> yearBuilt;

    cout << "Enter towing capacity: ";
    cin >> towingCapacity;

    Truck truck(manufacturer, yearBuilt, towingCapacity);
    truck.displayInfo();

    return 0;
}
