#include <iostream>
#include <cstring> // For strlen, strcpy

using namespace std;

// Function to concatenate two strings
void concatenateStrings(const char* str1, const char* str2, char* result) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    // Copy characters from the first string to the result
    for (int i = 0; i < len1; ++i) {
        result[i] = str1[i];
    }

    // Copy characters from the second string to the result
    for (int i = 0; i < len2; ++i) {
        result[len1 + i] = str2[i];
    }

    // Null-terminate the concatenated string
    result[len1 + len2] = '\0';
}

int main() {
    const char* str1 = "Hello, ";
    const char* str2 = "World!";

    // Allocate memory for the concatenated string
    char result[100];

    // Concatenate the strings
    concatenateStrings(str1, str2, result);

    // Print the concatenated string
    cout << "Concatenated string: " << result << endl;

    return 0;
}
