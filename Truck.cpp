// Ricky Robson Jr
// CIS 1202 501

#include <string>
#include <iostream>
#include "Truck.h"
using namespace std;

Truck::Truck(string manufacturer, int year, double cargoCapcity) : Vehicle(manufacturer, year){
	this->cargoCapacity = cargoCapcity;}
double Truck::getCargoCapacity() const { return cargoCapacity; }
void Truck::setCargoCapacity(double capacity) {cargoCapacity = capacity;}
void Truck::displayInfo() const {
	Vehicle::displayInfo();
	cout << "Cargo capacity: " << cargoCapacity << endl;
}
