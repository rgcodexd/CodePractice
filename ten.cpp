#include <iostream>
using namespace std;

// Base class
class Shape {
protected:
    double dimension1;
    double dimension2;
public:
    void get_data() {
        cout << "Enter dimension 1: ";
        cin >> dimension1;
        cout << "Enter dimension 2: ";
        cin >> dimension2;
    }
    
    // Virtual function to compute and display area
    virtual void display_area() {
        cout << "Area: " << dimension1 * dimension2 << endl;
    }
};

// Derived class for Triangle
class Triangle : public Shape {
public:
    // Redefine display_area() for Triangle
    void display_area() override {
        cout << "Area of Triangle: " << 0.5 * dimension1 * dimension2 << endl;
    }
};

// Derived class for Rectangle
class Rectangle : public Shape {
public:
    // Redefine display_area() for Rectangle
    void display_area() override {
        cout << "Area of Rectangle: " << dimension1 * dimension2 << endl;
    }
};

int main() {
    Shape *shapePtr; // Pointer to base class

    char choice;
    cout << "Enter 't' for Triangle or 'r' for Rectangle: ";
    cin >> choice;

    if (choice == 't') {
        Triangle triangle;
        shapePtr = &triangle;
    } else if (choice == 'r') {
        Rectangle rectangle;
        shapePtr = &rectangle;
    } else {
        cout << "Invalid choice" << endl;
        return 1;
    }

    shapePtr->get_data(); // Get dimensions
    shapePtr->display_area(); // Display area

    return 0;
}
