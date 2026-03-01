#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;
void removeWhitespaces(string& str) {
    string result;
    for (char c : str) {
        if (!isspace(c)) {
            result += c;
        }
    }
    str = result;
}
int main() {
    string inputFileName = R"(C:\Users\Rahul\OneDrive\Desktop\input.txt)";   
    string outputFileName = R"(C:\Users\Rahul\OneDrive\Desktop\ouput.txt)"; 
    ifstream inputFile(inputFileName);
    if (!inputFile.is_open()) {
        cerr << "Error: Unable to open input file." << endl;
        return 1;
    }
    ofstream outputFile(outputFileName);
    if (!outputFile.is_open()) {
        cerr << "Error: Unable to open output file." << endl;
        inputFile.close();
        return 1;
    }
    string line;
    while (getline(inputFile, line)) {
        removeWhitespaces(line); 
        outputFile << line << endl; 
    }
    inputFile.close();
    outputFile.close();
    cout << "Contents copied to " << outputFileName << " after removing whitespaces." << endl;
    return 0;
}
