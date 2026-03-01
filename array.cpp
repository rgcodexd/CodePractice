#include <iostream>
#include <cmath>
using namespace std;

class Calculation {
public: // Make enum and static variable public
    enum InterestType { SIMPLE, COMPOUND };
    static float roi; // Static variable for rate of interest
private:
    float principalAmount;
    float time;

public:
    Calculation(float principal, float t)
        : principalAmount(principal), time(t) {}

    float calculateSimpleInterest() {
        return (principalAmount * roi * time) / 100;
    }

    float calculateCompoundInterest() {
        return principalAmount * (pow((1 + roi / 100), time) - 1);
    }

    float getPrincipalAmount() const {
        return principalAmount;
    }

    float getTime() const {
        return time;
    }
};

float Calculation::roi = 0.0; // Initialize static ROI

int main() {
    float principal, time;
    int choice;

    cout << "Enter principal amount: ";
    cin >> principal;
    cout << "Enter time (in years): ";
    cin >> time;
    cout << "Select interest type:\n1. Simple Interest\n2. Compound Interest\nEnter choice: ";
    cin >> choice;

    Calculation::InterestType interestType = (choice == 1) ? Calculation::InterestType::SIMPLE : Calculation::InterestType::COMPOUND;

    cout << "Enter the ROI: ";
    cin >> Calculation::roi;

    Calculation calc(principal, time);

    if (interestType == Calculation::InterestType::SIMPLE) {
        cout << "Simple Interest calculated: " << calc.calculateSimpleInterest() << endl;
    } else {
        cout << "Compound Interest calculated: " << calc.calculateCompoundInterest() << endl;
    }

    return 0;
}
