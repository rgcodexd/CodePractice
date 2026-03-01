#include <iostream>

class ThreeDim {
public:
    // Default constructor
    ThreeDim() : x(0), y(0), z(0) {}

    // Parametrized constructor
    ThreeDim(int x, int y, int z) : x(x), y(y), z(z) {}

    // Function to display coordinates
    void out() {
        std::cout << "(" << x << ", " << y << ", " << z << ")";
    }

private:
    int x, y, z;
};


int main() {
    ThreeDim p1(1, 2, 3);
    ThreeDim p2;

    p1.out();
    std::cout << "\n";
    p2.out();
    std::cout << "\n";

    return 0;
}