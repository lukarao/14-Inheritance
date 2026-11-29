// Luka Rao
// CIS 1202 14
// November 29, 2026

#include "Truck.h"
#include "Vehicle.h"
#include <string>
#include <iostream>

using namespace std;

Truck::Truck(string manufacturer, int yearBuilt, int towingCapacity) : Vehicle(manufacturer, yearBuilt), towingCapacity(towingCapacity) {}

int Truck::getTowingCapacity() const {
    return towingCapacity;
}

void Truck::setTowingCapacity(int newTowingCapacity) {
    towingCapacity = newTowingCapacity;
}

void Truck::displayInfo() const override {
    Vehicle::displayInfo();
    cout << "Towing Capacity: " << getTowingCapacity() << endl;
}
