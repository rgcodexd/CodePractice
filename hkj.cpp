#include <iostream>
using namespace std;
double calculateArea(double side) {
    return side * side;
}
double calculateArea(double radius, bool isCircle) {
    if (isCircle) {
        return (3.14 * radius * radius);
    } else {
        cout << "Invalid choice. Please enter '1' for circle." << endl;
        return 0;
    }
}
int main() {
    double side, radius;
    cout << "Enter the side length of the square: ";
    cin >> side;
    cout << "Area of the square: " << calculateArea(side) << endl;

    cout << "Enter the radius of the circle: ";
    cin >> radius;
    cout << "Area of the circle: " << calculateArea(radius, 1) << endl;

    return 0;
}
