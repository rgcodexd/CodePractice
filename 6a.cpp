#include <iostream>
using namespace std;

class Polygon {
public:
    virtual double getArea() = 0;
    int width, height;
};

class Rectangle : public Polygon {
public:
    Rectangle(int w, int h) {
        width = w;
        height = h;
    }
    double getArea() {
        return width * height;
    }
};

int main() {
    Rectangle rect(5, 10);
    cout << "Area of rectangle: " << rect.getArea() << endl;
    return 0;
}