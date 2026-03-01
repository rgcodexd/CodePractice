#include <iostream>

class Complex {
private:
    int real;
    int imag;

public:
    
    Complex() : real(0), imag(0) {}

 
    Complex(int r, int i) : real(r), imag(i) {}

   
    Complex add( Complex& other)  {
        return Complex(real + other.real, imag + other.imag);
    }

   
    void display() const {
        std::cout << real << " + " << imag << "i" << std::endl;
    }
};

int main() {
    Complex c1(3, 2);
    Complex c2(1, 7);
    Complex c3;

    c3 = c1.add(c2);

    c1.display();
    c2.display();
    c3.display();

    return 0;
}