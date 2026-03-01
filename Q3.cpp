#include <iostream>

using namespace std;

void countOccurrences(const string& text) {
    int charCount[26] = {0}; // Array to store the count of each alphabet character (assuming case-insensitive)

    // Count occurrences of each alphabet
    for (char c : text) {
        if (isalpha(c)) {
            charCount[toupper(c) - 'A']++; // Convert to uppercase and map to array index for case-insensitivity
        }
    }

    // Print the table
    cout << "Alphabet\tOccurrences" << endl;
    for (int i = 0; i < 26; ++i) {
        if (charCount[i] > 0) {
            cout << char('A' + i) << "\t\t" << charCount[i] << endl;
        }
    }
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "Usage: " << argv[0] << " <text>" << endl;
        return 1;
    }

    string text;
    // Concatenate all command line arguments into one string
    for (int i = 1; i < argc; ++i) {
        text += argv[i];
        text += " "; // Add a space between arguments
    }

    // Count occurrences of each alphabet in the text
    countOccurrences(text);

    return 0;
}
