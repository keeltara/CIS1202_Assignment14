// Tara Keel
// CIS 1202.501
// Assignment 14
// November 30, 2026

#include <iostream>
#include <string>
#include <limits>
#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"

using namespace std;

int main()
{
    // Declare local variables
    string manufacturer;
    int yearBuilt;
    int numberOfDoors;
    int towingCapacity;

    cout << "Vehicle Program" << endl;

    // Collect Vehicle information
    cout << "\nVehicle:" << endl;

    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);

    cout << "Enter the year built: ";
    cin >> yearBuilt;

    Vehicle vehicle(manufacturer, yearBuilt);
    vehicle.displayInfo();

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Collect Car information
    cout << "\nCar:" << endl;

    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);

    cout << "Enter the year built: ";
    cin >> yearBuilt;

    cout << "Enter the number of doors: ";
    cin >> numberOfDoors;

    Car car(manufacturer, yearBuilt, numberOfDoors);
    car.displayInfo();

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    // Collect Truck information
    cout << "\nTruck:" << endl;

    cout << "Enter the manufacturer: ";
    getline(cin, manufacturer);

    cout << "Enter the year built: ";
    cin >> yearBuilt;

    cout << "Enter the towing capacity: ";
    cin >> towingCapacity;

    Truck truck(manufacturer, yearBuilt, towingCapacity);
    truck.displayInfo();

    return 0;
}