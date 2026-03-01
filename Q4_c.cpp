#include <iostream>
#include <cstring> // For strcmp

using namespace std;

// Function to compare two strings
int compareStrings(const char* str1, const char* str2) {
    // Compare the strings using strcmp function
    return strcmp(str1, str2);
}

int main() {
    const char* str1 = "apple";
    const char* str2 = "banana";

    // Compare the strings
    int result = compareStrings(str1, str2);

    // Check the result
    if (result < 0) {
        cout << "String 1 comes before String 2." << endl;
    } else if (result > 0) {
        cout << "String 1 comes after String 2." << endl;
    } else {
        cout << "Both strings are equal." << endl;
    }

    return 0;
}
