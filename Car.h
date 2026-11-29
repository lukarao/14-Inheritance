// Luka Rao
// CIS 1202 14
// November 29, 2026

#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"
#include <string>

class Car : public Vehicle {
    private:
        int numDoors;

    public:
        Car(string, int, int);
        int getNumDoors() const;
        void setNumDoors(int);
        void displayInfo() const;
};

#endif
