#include <iostream>
#include <string>
using namespace std;

/* -------- Base Class -------- */
class Vehicle {
private:
    string model;
    double speed;

public:
    // Setters
    void setDetails(string m, double s) {
        model = m;
        speed = s;
    }

    // Getters
    string getModel() {
        return model;
    }

    double getSpeed() {
        return speed;
    }

    // Virtual function
    virtual void displayDetails() {
        cout << "Vehicle Model: " << model << endl;
        cout << "Speed: " << speed << " km/hr" << endl;
    }
};

/* -------- Derived Class: Car -------- */
class Car : public Vehicle {
public:
    void displayDetails() override {
        cout << "Car Details:" << endl;
        cout << "Model: " << getModel() << endl;
        cout << "Speed: " << getSpeed() << " km/hr" << endl;
        cout << "Type: Four Wheeler" << endl;
    }
};

/* -------- Derived Class: Bike -------- */
class Bike : public Vehicle {
public:
    void displayDetails() override {
        cout << "Bike Details:" << endl;
        cout << "Model: " << getModel() << endl;
        cout << "Speed: " << getSpeed() << " km/hr" << endl;
        cout << "Type: Two Wheeler" << endl;
    }
};

int main() {
    // Create objects
    Car car;
    Bike bike;

    car.setDetails("Honda City", 60);
    bike.setDetails("Yamaha", 40);

    // Array of Vehicle pointers
    Vehicle* vehicles[2];
    vehicles[0] = &car;
    vehicles[1] = &bike;

    // Demonstrating Polymorphism
    for (int i = 0; i < 2; i++) {
        vehicles[i]->displayDetails();
        cout << endl;
    }

    return 0;
}
