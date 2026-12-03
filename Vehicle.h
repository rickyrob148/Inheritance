// Ricky Robson Jr
// CIS 1202 501
#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>
using namespace std;


class Vehicle {
private:
	string manufacturer;
	int year;
public:
	Vehicle(string, int);
	string getManufacturer() const;
	int getYear() const;
	void setManufacturer(string);
	void setYear(int);
	void displayInfo() const;

};
#endif