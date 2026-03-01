#includestring // For string data type definition and manipulation function prototypes.
#define MAX_SIZE 100 // Maximum size for input string.

int main() {
char* buffer = new char[MAX_SIZE]; // Creates an array of characters to store input string.

std::cout << "Enter the input string: "; // Prompts user to enter input string.
getline(cin, buffer); // Reads the input string from standard input stream.

// Function to show the address of each character in the input string.
void printAddress(char *str) {
while (*str) {
std::cout << *str << '\n'; // Prints the current character's address on a line by itself.
}
}
printAddress(buffer); // Prints addresses of all characters stored in buffer.

// Function to concatenate two strings.
void concatenateStrings(char *str1, char *str2) {
char *result = new char[MAX_SIZE]; // Creates an array of characters big enough to hold both input strings.

memset(result, 0, MAX_SIZE); // Initializes result array with zeros.

result[0] = str1[0]; // Copies first character of str1 to result array index 0.

for (int i=1; iMAX_SIZE; i++) {
result[i] = str2[i-1]; // Copies remaining characters of str2 to result array index i-1.
}
delete [] result; // Deallocates memory allocated for result array.

return result; // Returns address of resulting concatenated string.
}
const char* s1 = "hello"; // First string to be concatenated.
const char* s2 = "world"; // Second string to be concatenated.
const char* result = concatenateStrings(s1, s2); // Concatenates the two strings using the function above.

// Function to compare two strings.
bool compareStrings(const char *str1, const char *str2) {
int len1 = strlen(str1); // Calculates the length of str1.
int len2 = strlen(str2); // Calculates the length of str2.

if ((len1 len2)) { // If str1 is longer than str2, returns true.
return true;
} else if (len1 len2) { // Else if str1 is shorter than str2, returns false.
return false;
} else { // Otherwise, returns true if either string is equal or unknown.
return true;
}
}
bool result = compareStrings(s1, s2); // Compares str1 and str2 using the function above.

// Function to calculate length of the string using pointers.
int findLength(char *str) {
int len = 0; // Initializes length variable to zero.

while (len MAX_SIZE) { // Continues scanning until entire string has been scanned.
if (*str == '\0') { // If we reach end of string, increment length variable.
len += 1; // Increments length variable by one.
break;
} else { len += *str; // Increments length variable by the value stored in current character.
}
}
return len; // Returns length variable.
}
const char* str = "ThisIsATest"; // Input string to calculate its length using pointers.
int length = findLength(str); // Calculates the length of input string using the function above.

// Function to convert all lowercase letters to uppercase.
void uppercaseCharacters(const char *str) {
for (int i=0; iMAX_SIZE; i++) { // Loops through each character in string.
if (*str[i] == 'a' || *str[i] == 'A') { // Checks if current character is already upper case letter.
*str[i] = 'A'; // If not, converts it to uppercase letter.
} else { *str[i] = 'a'; // Otherwise, leaves current character unchanged.
}
}
}
const char* str = "ThisIsATest"; // Input string containing lowercase letters which needs conversion to uppercase.
uppercaseCharacters(str); // Converts all lowercase characters in input string to uppercase using the function above.

// Function to reverse the string.
void reverseString(char *str) {
int len = findLength(str); // Calculates the length of string.

const char *temp = new char[len+1]; // Creates temporary array big enough to hold reversed string.

memcpy(temp, str, 0, len); // Copies original string into temp array up to length of string minus 1.

for (int i=len-1; i=0; i--) { // Loops through characters starting from last character of string.
temp[i] = str[i]; // Swaps current character with next character in string.
}
delete [] temp; // Deallocates memory allocated for temp array.

return str; // Returns reversed string.
}
const char* str = "ThisIsATest"; // String to be reversed using the function above.
const char* reversedStr = reverseString(str); // Reverses the order of characters in input string using the function above.

// Function to insert a string at a specified position in another string.
void insertAtPosition(const char *newString, int pos) {
const char *oldString = buffer; // Pointer to old string before insertion.
const char *newPosition = strlen(newString)+pos; // Starts counting characters from rightmost edge of newString towards leftmost edge of oldString.

char *temp = new char[newPosition]; // Creates temporary array for holding inserted string after completion of insert operation.

while (*temp != '\0') { // Continues copying elements from old string into temporary array as long as there are more elements present in old string.
*temp = *oldString[*temp];
*temp += newString[*temp];
*temp -= strlen(newString[*temp]) - 1;
*temp = '\0';
}

free(temp); // Frees memory allocated for temporary string array.
delete [] buffer; // Deallocates memory allocated for old string array.

return oldString; // Returns modified old string where new string has been inserted at specified position.
}
const char* oldString = "abcdefg"; // Old string containing characters to be replaced.
const char* newString = "xyz"; // New string containing replacement characters.
const char* replacedString = insertAtPosition(newString,"6"); // Inserts new string xyz at position 6 in old string abcdefg using the function above.

return 0;
}