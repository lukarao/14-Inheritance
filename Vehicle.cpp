// Luka Rao
// CIS 1202 14
// November 29, 2026

#include "Vehicle.h"
#include <string>
#include <iostream>

using namespace std;

Vehicle::Vehicle(string manufacturer, int yearBuilt) : manufacturer(manufacturer), yearBuilt(yearBuilt) {}

string Vehicle::getManufacturer() const {
    return manufacturer;
}

void Vehicle::setManufacturer(string newManufacturer) {
    manufacturer = newManufacturer;
}

int Vehicle::getYearBuilt() const {
    return yearBuilt;
}

void Vehicle::setYearBuilt(int newYearBuilt) {
    yearBuilt = newYearBuilt;
}

void Vehicle::displayInfo() const {
    cout << "Manufacturer: " << getManufacturer() << endl;
    cout << "Year Built: " << getYearBuilt() << endl;
}
