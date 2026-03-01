#include <iostream>
#include <cmath> 
#include <stdexcept> 
using namespace std;
class Triangle {
private:
    double side1, side2, side3;
public:
    
    Triangle(double s1, double s2, double s3) : side1(s1), side2(s2), side3(s3) {
        if (s1 <= 0 || s2 <= 0 || s3 <= 0) {
            throw runtime_error("All sides of the triangle must be greater than 0.");
        }
        if ((s1 + s2 <= s3) || (s1 + s3 <= s2) || (s2 + s3 <= s1)) {
            throw runtime_error("Sum of any two sides of the triangle must be greater than the third side.");
        }
    }
    double calculateAreaRightAngle() const {
        return 0.5 * side1 * side2;
    }
    double calculateAreaHeron() const {
        double s = (side1 + side2 + side3) / 2; 
        return sqrt(s * (s - side1) * (s - side2) * (s - side3));
    }
};

int main() {
    try {
        Triangle triangle(3, 4, 5);
        cout << "Area of the right angled triangle: " << triangle.calculateAreaRightAngle() << endl;
        cout << "Area of the triangle using Heron's formula: " << triangle.calculateAreaHeron() << endl;
    } catch (const runtime_error& e) {
        cout << "Exception occurred: " << e.what() << endl;
    }

    return 0;
}
