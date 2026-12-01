// Tara Keel
// CIS 1202.501
// Assignment 14
// November 30, 2026

#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle
{
private:
int towingCapacity;

public:
	// Constructor
	Truck(string manufacturer, int yearBuilt, int towingCapacity);

	// Setter
	void setTowingCapacity(int towingCapacity);

	// Getter
	int getTowingCapacity() const;

	// Display truck information
	void displayInfo() const;

};

#endif // TRUCK_H