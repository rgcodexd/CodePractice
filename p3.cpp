#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;
void countAlphabets(const char* text) {
    int count[26] = {0};
    for (int i = 0; text[i] != '\0'; ++i) {
        
        char ch = tolower(text[i]);
        if (ch >= 'a' && ch <= 'z') {
            count[ch - 'a']++;
        }
    }
    cout << "Alphabet Counts:" << endl;
    for (int i = 0; i < 26; ++i) {
        if (count[i] > 0) {
            cout << static_cast<char>('a' + i) << ": " << count[i] << endl;
        }
    }
}
int main(int argc, char* argv[]) {
    if (argc != 2) {
        cout << "Usage: " << argv[0] << " \"Hello, World!\"" << endl;
        return 1;
    }
    countAlphabets(argv[1]);
    return 0;
}
