#include<iostream>
using namespace std;

class shape {
protected:
    int length;
    int breadth;
public:
    shape(int l, int b) : length(l), breadth(b) {}
    virtual void area() {
        cout << "Area of shape: " << endl;
    }
};

class rectangle : public shape {
public:
    rectangle(int l, int b) : shape(l, b) {}
    void area() override {
        cout << "Area of rectangle: " << length * breadth << endl;
    }
};

int main() {
    shape *ptrShape;
    rectangle rect(5, 4);

    ptrShape = &rect; // Assigning the address of rectangle object to the base class pointer

    ptrShape->area(); // Calls the area function of rectangle class

    return 0;
}
