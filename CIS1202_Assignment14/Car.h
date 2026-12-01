// Tara Keel
// CIS 1202.501
// Assignment 14
// November 30, 2026

#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle
{
private:
	int numberOfDoors;

public:
	// Constructor
	Car(string manufacturer, int yearBuilt, int numberOfDoors);

	// Setter
	void setNumberOfDoors(int numberOfDoors);

	// Getter
	int getNumberOfDoors() const;

	// Display car information
	void displayInfo() const;
};

#endif