#include <iostream>

using namespace std;

void showAddress(const char* str) {
    cout << "Address of each character in the string: " << endl;
    const char* address = str; // Get the address of the string variable itself

    while (*address != '\0') {
        cout << "Character: " << *address << " Address: " << static_cast<const void*>(address) << endl;
        ++address;
    }
}

int main() {
    char str[] = "Hello, World!";
    showAddress(str);

    return 0;
}
