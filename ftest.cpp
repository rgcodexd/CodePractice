#include <iostream>
#include <string>

class Counter {
private:
    int value;

public:
    Counter(int initial = 0) : value(initial) {}

    void updateValue(const std::string& operation) {
        if (operation == "INCR") {
            value++;
        } else if (operation == "DECR") {
            value--;
        }
    }

    int getValue() const {
        return value;
    }
};

int main() {
    Counter myCounter(5);
    std::cout << "Initial Counter Value: " << myCounter.getValue() << std::endl;

    myCounter.updateValue("INCR");
    std::cout << "After Increment: " << myCounter.getValue() << std::endl;

    myCounter.updateValue("DECR");
    std::cout << "After Decrement: " << myCounter.getValue() << std::endl;

    return 0;
}
class Counter {
private:
    static int numObjects;
    int value;

public:
    Counter(int initial = 0) : value(initial) {
        numObjects++;
    }

    ~Counter() {
        numObjects--;
    }

    static int getNumObjects() {
        return numObjects;
    }
};

int Counter::numObjects = 0;