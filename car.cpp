#include <iostream>
#include <cstring>

using namespace std;

// Base class: Vehicle
class Vehicle {
public:
    virtual void displayType() = 0; // Pure virtual function
};

// Derived class: Car
class Car : public Vehicle {
public:
    void displayType() {
        cout << "It is a four-wheeler" << endl;
    }
};

// Derived class: Scooter
class Scooter : public Vehicle {
public:
    void displayType() {
        cout << "It is a two-wheeler" << endl;
    }
};

int main() {
    char vehicleType[10];

    // Ask the user for the type of vehicle
    cout << "Enter the type of vehicle (car/scooter): ";
    cin >> vehicleType;

    Vehicle *vehicle;

    // Create object based on user input
    if (strcmp(vehicleType, "car") == 0) {
        vehicle = new Car();
    } else if (strcmp(vehicleType, "scooter") == 0) {
        vehicle = new Scooter();
    } else {
        cout << "Invalid vehicle type" << endl;
        return 1;
    }

    // Display the type of vehicle using runtime polymorphism
    vehicle->displayType();

    delete vehicle; // Freeing dynamically allocated memory

    return 0;
}
