#include <iostream>
#include <cctype> // For toupper

using namespace std;

// Function to convert all lowercase characters to uppercase without using pointers
string toUpperCase(const string& str) {
    string result = str;

    for (char& c : result) {
        if (islower(c)) {
            c = toupper(c); // Convert lowercase to uppercase
        }
    }

    return result;
}

int main() {
    string str = "Hello, World!";

    // Convert all lowercase characters to uppercase
    string upperStr = toUpperCase(str);

    cout << "Uppercase string: " << upperStr << endl;

    return 0;
}

