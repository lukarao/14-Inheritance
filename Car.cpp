// Luka Rao
// CIS 1202 14
// November 29, 2026

#include "Car.h"
#include "Vehicle.h"
#include <string>
#include <iostream>

using namespace std;

Car::Car(string manufacturer, int yearBuilt, int numDoors) : Vehicle(manufacturer, yearBuilt), numDoors(numDoors) {}

int Car::getNumDoors() const {
    return numDoors;
}

void Car::setNumDoors(int newNumDoors) {
    numDoors = newNumDoors;
}

void Car::displayInfo() const override {
    Vehicle::displayInfo();
    cout << "Number of Doors: " << getNumDoors() << endl;
}
