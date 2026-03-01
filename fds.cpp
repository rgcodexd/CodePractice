#include<iostream>
using namespace std;

class shape {
protected:
    int ra;
public:
    shape(int r) : ra(r) {}
    virtual float vol() {
        cout << "vol of shape" << endl;
        return 0;
    }
};

class sph : public shape {
public:
    sph(int r) : shape(r) {}
    float vol() override {
        cout << "vol of sphere: ";
        return (4.0 / 3.0) * 3.14 * ra * ra * ra;
    }
};

int main() {
    shape *ptr;
    sph s(10);
    ptr = &s;
    cout << ptr->vol() << endl;
    return 0;
}
