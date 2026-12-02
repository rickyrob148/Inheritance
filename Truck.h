// Ricky Robson Jr
// CIS 1202 501

#ifndef TRUCK_H
#define TRUCK_H

#include <string>
#include "Vehicle.h"
using namespace std;

class Truck : public Vehicle {
private:
	double cargoCapacity;
public:
	Truck(string, int, double);
	double getCargoCapacity() const;
	void setCargoCapacity(double);

	void displayInfo() const;
};
#endif