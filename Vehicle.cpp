// Ricky Robson Jr
// CIS 1202 501
#include "Vehicle.h"
#include <iostream>
using namespace std;

Vehicle::Vehicle(string m, int y) {
	manufacturer = m;
	year = y;
}
string Vehicle::getManufacturer() const { return manufacturer; }
int Vehicle::getYear() const { return year; }
void Vehicle::setManufacturer(string m) { manufacturer = m; }
void Vehicle::setYear(int y) { year = y; }
void Vehicle::displayInfo() const {
	cout << "Manufacturer: " << manufacturer << endl;
	cout << "Year built: " << year << endl;
	
}