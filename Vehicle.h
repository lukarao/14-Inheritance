// Luka Rao
// CIS 1202 14
// November 29, 2026

#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

using namespace std;

class Vehicle {
    private:
        string manufacturer;
        int yearBuilt;

    public:
        Vehicle(string manufacturer, int yearBuilt);
        string getManufacturer() const;
        void setManufacturer(string newManufacturer);
        int getYearBuilt() const;
        void setYearBuilt(int newYearBuilt);
        virtual void displayInfo() const;
};

#endif
