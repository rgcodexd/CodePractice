#include <iostream>
#include <cstring> 
using namespace std;
void showAddress(const char* str) {
    cout << "Address of each character in the string: " << endl;
    for (int i = 0; str[i] != '\0'; ++i) {
        cout << "Character: " << str[i] << " Address: " << static_cast<const void*>(&str[i]) << endl;
    }
}
void concatenateStrings(const char* str1, const char* str2, char* result) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    t
    for (int i = 0; i < len1; ++i) {
        result[i] = str1[i];
    }
    for (int i = 0; i < len2; ++i) {
        result[len1 + i] = str2[i];
    }

    
    result[len1 + len2] = '\0';
}
int compareStrings(const char* str1, const char* str2) {
    int i = 0;
    while (str1[i] == str2[i]) {
        if (str1[i] == '\0')
            return 0;
        ++i;
    }
    return str1[i] - str2[i];
}
int stringLength(const char* str) {
    int length = 0;
    while (*str != '\0') {
        ++length;
        ++str;
    }
    return length;
}
void toUpperCase(char* str) {
    while (*str != '\0') {
        if (*str >= 'a' && *str <= 'z') {
            *str = *str - 'a' + 'A'; 
        }
        ++str;
    }
}
void reverseString(char* str) {
    int length = stringLength(str);
    for (int i = 0; i < length / 2; ++i) {
        char temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}
void insertString(const char* original, const char* toInsert, int position, char* result) {
    int originalLength = stringLength(original);
    int insertLength = stringLength(toInsert);

    if (position < 0 || position > originalLength) {
        cout << "Invalid position! Insertion failed." << endl;
        return;
    }

   
    for (int i = 0; i < position; ++i) {
        result[i] = original[i];
    }

    
    for (int i = 0; i < insertLength; ++i) {
        result[position + i] = toInsert[i];
    }

    
    for (int i = position; i <= originalLength; ++i) {
        result[position + insertLength + i] = original[i];
    }
}
int main() {
    char str1[100], str2[100], result[200];
    int choice, position;

    do {
        cout << "\nMenu:";
        cout << "\n1. Show address of each character in string";
        cout << "\n2. Concatenate two strings";
        cout << "\n3. Compare two strings";
        cout << "\n4. Calculate length of the string (use pointers)";
        cout << "\n5. Convert all lowercase characters to uppercase";
        cout << "\n6. Reverse the string";
        cout << "\n7. Insert a string in another string at a user specified position";
        cout << "\n8. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter a string: ";
                cin >> str1;
                showAddress(str1);
                break;

            case 2:
                cout << "Enter first string: ";
                cin >> str1;
                cout << "Enter second string: ";
                cin >> str2;
                concatenateStrings(str1, str2, result);
                cout << "Concatenated string: " << result << endl;
                break;

            case 3:
                cout << "Enter first string: ";
                cin >> str1;
                cout << "Enter second string: ";
                cin >> str2;
                if (compareStrings(str1, str2) == 0) {
                    cout << "Strings are equal." << endl;
                } else {
                    cout << "Strings are not equal." << endl;
                }
                break;

            case 4:
                cout << "Enter a string: ";
                cin >> str1;
                cout << "Length of the string: " << stringLength(str1) << endl;
                break;

            case 5:
                cout << "Enter a string: ";
                cin >> str1;
                toUpperCase(str1);
                cout << "String in uppercase: " << str1 << endl;
                break;

            case 6:
                cout << "Enter a string: ";
                cin >> str1;
                reverseString(str1);
                cout << "Reversed string: " << str1 << endl;
                break;

            case 7:
                cout << "Enter original string: ";
                cin >> str1;
                cout << "Enter string to insert: ";
                cin >> str2;
                cout << "Enter position to insert: ";
                cin >> position;
                insertString(str1, str2, position, result);
                cout << "Modified string: " << result << endl;
                break;

            case 8:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice! Please enter a valid option." << endl;
                break;
        }

    } while (choice != 8);

    return 0;
}
