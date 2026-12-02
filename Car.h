// Ricky Robson Jr
// CIS 1202 501
#ifndef CAR_H
#define CAR_H
#include <string>
#include "Vehicle.h"
using namespace std;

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