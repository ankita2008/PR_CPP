#include <iostream>
using namespace std;

/* -------- Abstract Base Class -------- */
class Shape {
public:
    // Pure virtual functions
    virtual double calculateArea() = 0;
    virtual void draw() = 0;
};

/* -------- Derived Class: Circle -------- */
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() {
        return 3.14 * radius * radius;
    }

    void draw() {
        cout << "Drawing a Circle" << endl;
    }
};

/* -------- Derived Class: Rectangle -------- */
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() {
        return length * width;
    }

    void draw() {
        cout << "Drawing a Rectangle" << endl;
    }
};

int main() {
    // Array of Shape pointers
    Shape* shapes[2];

    shapes[0] = new Circle(5);
    shapes[1] = new Rectangle(4, 6);

    // Demonstrating Polymorphism
    for (int i = 0; i < 2; i++) {
        cout << "Area: " << shapes[i]->calculateArea() << endl;
        shapes[i]->draw();
        cout << endl;
    }

    // Free memory
    delete shapes[0];
    delete shapes[1];

    return 0;
}
