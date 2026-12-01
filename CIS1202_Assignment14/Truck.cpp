// Tara Keel
// CIS 1202.501
// Assignment 14
// November 30, 2026

#include "Truck.h"
#include <iostream>
using namespace std;

// Constructor calls the base class constructor
Truck::Truck(string manufacturer, int yearBuilt, int towingCapacity)
	: Vehicle(manufacturer, yearBuilt)
{
	setTowingCapacity(towingCapacity);
}

// Setter
void Truck::setTowingCapacity(int towingCapacity)
{
	this->towingCapacity = towingCapacity;
}

// Getter
int Truck::getTowingCapacity() const
{
	return towingCapacity;
}

// Display vehicle and truck information
void Truck::displayInfo() const
{
	Vehicle::displayInfo();
	cout << "Towing Capacity: " << getTowingCapacity() << endl;
}