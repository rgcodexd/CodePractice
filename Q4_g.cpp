#include <iostream>
#include <string>

using namespace std;

// Function to insert a string into another string at a specified position
string insertString(const string& original, const string& toInsert, int position) {
    // Ensure position is within bounds
    if (position < 0 || position > original.length()) {
        cout << "Invalid position! Insertion failed." << endl;
        return original;
    }

    // Insert the string at the specified position
    string result = original.substr(0, position) + toInsert + original.substr(position);

    return result;
}

int main() {
    string originalStr = "Hello, World!";
    string toInsert = "beautiful ";
    int position;

    cout << "Original string: " << originalStr << endl;
    cout << "String to insert: " << toInsert << endl;
    cout << "Enter the position to insert: ";
    cin >> position;

    // Insert the string at the specified position
    string modifiedStr = insertString(originalStr, toInsert, position);

    cout << "Modified string: " << modifiedStr << endl;

    return 0;
}
5