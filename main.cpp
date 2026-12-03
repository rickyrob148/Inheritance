// Ricky Robson Jr
// CIS 1202 501

#include <string>
#include <iostream>
#include "Truck.h"
#include "Vehicle.h"
#include "Car.h"
using namespace std;
int main() {
	string manufacturer;
	int year;
	int doors;
	double capacity;
	cout << "--- Enter Vehicle Info ---" << endl;
	cout << "Manufacturer: " << endl;
	getline(cin, manufacturer);
	cout << "Year: " << endl;
	cin >> year;
	cin.ignore();

	Vehicle myVehicle(manufacturer, year);
	cout << "--- Enter Car Info ---" << endl;
	cout << "Manufacturer: " << endl;
	getline(cin, manufacturer);
	cout << "Year: " << endl;
	cin >> year;
	cout << "Number of doors: ";
	cin >> doors;
	cin.ignore();

	Car myCar(manufacturer, year, doors);

	cout << "--- Enter Truck Info ---" << endl;
	cout << "Manufacturer: " << endl;
	getline(cin, manufacturer);
	cout << "Year: " << endl;
	cin >> year;
	cout << "Cargo Capacity (tons): ";
	cin >> capacity;
	cin.ignore();

	Truck myTruck(manufacturer, year, capacity);

	cout << "Vehicle:" << endl;
	myVehicle.displayInfo();

	cout << "Car:" << endl;
	myCar.displayInfo();

	cout << "Truck:" << endl;
	myTruck.displayInfo();
}

