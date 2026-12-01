// Tara Keel
// CIS 1202.501
// Assignment 14
// November 30, 2026

#include "Car.h"
#include <iostream>
using namespace std;

// Constructor calls the base class constructor
Car::Car(string manufacturer, int yearBuilt, int numberOfDoors)
	: Vehicle(manufacturer, yearBuilt)
{
	setNumberOfDoors(numberOfDoors);
}

// Setter
void Car::setNumberOfDoors(int numberOfDoors)
{
	this->numberOfDoors = numberOfDoors;
}

// Getter
int Car::getNumberOfDoors() const
{
	return numberOfDoors;
}

// Display vehicle and car information
void Car::displayInfo() const
{
	Vehicle::displayInfo();
	cout << "Doors: " << getNumberOfDoors() << endl;
}