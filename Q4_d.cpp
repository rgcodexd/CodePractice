#include <iostream>

using namespace std;

// Function to calculate the length of a string using pointers
int stringLength(const char* str) {
    int length = 0;

    // Iterate through the string until null terminator is encountered
    while (*str != '\0') {
        ++length;
        ++str;
    }

    return length;
}

int main() {
    const char* str = "Hello, World!";

    // Calculate the length of the string
    int length = stringLength(str);

    cout << "Length of the string: " << length << endl;

    return 0;
}
