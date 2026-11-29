// Luka Rao
// CIS 1202 14
// November 29, 2026

#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"
#include <string>

class Truck : public Vehicle {
    private:
        int towingCapacity;

    public:
        Truck(string manufacturer, int yearBuilt, int towingCapacity);
        int getTowingCapacity() const;
        void setTowingCapacity(int newTowingCapacity);
        void displayInfo() const override;
};

#endif
