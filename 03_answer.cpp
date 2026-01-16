#include <iostream>
using namespace std;

/* -------- Base Class -------- */
class Vehicle {
private:
    string model;
    double speed;   // speed in km/hr

public:
    // Setters
    void setModel(string m) {
        model = m;
    }

    void setSpeed(double s) {
        speed = s;
    }

    // Getters
    string getModel() {
        return model;
    }

    double getSpeed() {
        return speed;
    }

    // Abstract behavior (conceptual)
    virtual double calculateTime(double distance) = 0;
};

/* -------- Derived Class: Car -------- */
class Car : public Vehicle {
public:
    double calculateTime(double distance) {
        return distance / getSpeed();
    }
};

/* -------- Derived Class: Bike -------- */
class Bike : public Vehicle {
public:
    double calculateTime(double distance) {
        return distance / getSpeed();
    }
};

int main() {
    Car car;
    Bike bike;

    // Set details for Car
    car.setModel("Honda City");
    car.setSpeed(60);

    // Set details for Bike
    bike.setModel("Yamaha");
    bike.setSpeed(40);

    double distance = 120; // km

    // Demonstrating abstraction
    cout << "Car Model: " << car.getModel() << endl;
    cout << "Time taken by Car: "
         << car.calculateTime(distance) << " hours\n\n";

    cout << "Bike Model: " << bike.getModel() << endl;
    cout << "Time taken by Bike: "
         << bike.calculateTime(distance) << " hours\n";

    return 0;
}
