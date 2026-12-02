// Ricky Robson Jr
// CIS 1202 501

#include <string>
#include <iostream>
#include "Car.h"

Car::Car(string manufacturer, int year, int numDoors) : Vehicle(manufacturer, year) {
	this->numDoors = numDoors;

}
int Car::getNumDoors() const {
	return numDoors;
}
void Car::setNumDoors(int doors) {
	numDoors = doors;
}
void Car::displayInfo() const {
	Vehicle::displayInfo();
	cout << "Doors: " << numDoors << endl;


}