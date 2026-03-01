#include <iostream>
#include <string>

using namespace std;

// Function to reverse the string without using pointers
string reverseString(const string& str) {
    string reversedStr;

    // Iterate through the string from end to start
    for (int i = str.length() - 1; i >= 0; --i) {
        reversedStr += str[i]; // Append each character to the reversed string
    }

    return reversedStr;
}

int main() {
    string str = "Hello, World!";

    // Reverse the string
    string reversedStr = reverseString(str);

    cout << "Reversed string: " << reversedStr << endl;

    return 0;
}
