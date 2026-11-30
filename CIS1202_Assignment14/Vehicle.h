// Tara Keel
// CIS 1202.501
// Assignment 14
// November 30, 2026

#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
using namespace std;

class Vehicle
{
private:
	string manufacturer;
	int yearBuilt;

public:
	// Constructor
	Vehicle(string manufacturer, int yearBuilt);

	// Setters
	void setManufacturer(string manufacturer);
	void setYearBuilt(int yearBuilt);

	// Getters
	string getManufacturer() const;
	int getYearBuilt() const;

	// Display vehicle information
	void displayInfo() const;
};

#endif