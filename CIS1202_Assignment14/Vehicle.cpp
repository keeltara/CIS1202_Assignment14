// Tara Keel
// CIS 1202.501
// Assignment 14
// November 30, 2026

#include "Vehicle.h"
#include <iostream>
using namespace std;

// Constructor
Vehicle::Vehicle(string manufacturer, int yearBuilt)
{
	setManufacturer(manufacturer);
	setYearBuilt(yearBuilt);
}

// Setters
void Vehicle::setManufacturer(string manufacturer)
{
	this->manufacturer = manufacturer;
}

void Vehicle::setYearBuilt(int yearBuilt)
{
	this->yearBuilt = yearBuilt;
}

// Getters
string Vehicle::getManufacturer() const
{
	return manufacturer;
}

int Vehicle::getYearBuilt() const
{
	return yearBuilt;
}

// Display vehicle information
void Vehicle::displayInfo() const
{
	cout << "Vehicle Information:" << endl;
	cout << "Manufacturer: " << getManufacturer() << endl;
	cout << "Year Built: " << getYearBuilt() << endl;
}