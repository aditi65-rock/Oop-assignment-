
#include <iostream>
using namespace std;

// Base class
class Vehicle {
protected:
    string brand;
    int speed;

public:
    void getVehicleDetails() {
        cout << "Enter Brand: ";
        cin >> brand;

        cout << "Enter Speed: ";
        cin >> speed;
    }

    void displayVehicleDetails() {
        cout << "\nBrand: " << brand;
        cout << "\nSpeed: " << speed << " km/hr";
    }
};

// Derived class 1
class Car : public Vehicle {
private:
    int seats;

public:
    void getCarDetails() {
        getVehicleDetails();

        cout << "Enter Number of Seats: ";
        cin >> seats;
    }

    void displayCarDetails() {
        displayVehicleDetails();
        cout << "\nSeats: " << seats;
    }
};

// Derived class 2
class Bike : public Vehicle {
private:
    int mileage;

public:
    void getBikeDetails() {
        getVehicleDetails();

        cout << "Enter Mileage: ";
        cin >> mileage;
    }

    void displayBikeDetails() {
        displayVehicleDetails();
        cout << "\nMileage: " << mileage << " km/l";
    }
};

int main() {
    Car c;
    Bike b;

    cout << "Enter Car Details:\n";
    c.getCarDetails();

    cout << "\nEnter Bike Details:\n";
    b.getBikeDetails();

    cout << "\n\nCar Details:";
    c.displayCarDetails();

    cout << "\n\nBike Details:";
    b.displayBikeDetails();

    return 0;
}
