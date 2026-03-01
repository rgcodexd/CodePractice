#include <iostream>
using namespace std;

bool compareArrays(int arr1[], int arr2[], int size) {
    for (int i = 0; i < size; i++) {
        if (arr1[i] != arr2[i]) {
            return false;
        }
    }
    return true;
}

int main() {
    int arr1[4] = {1, 2, 3, 4};
    int arr2[4] = {1, 2, 3, 4};
    int arr3[4] = {1, 4, 3, 4};

    if (compareArrays(arr1, arr2, 4)) {
        cout << "The arrays are equal." << endl;
    } else {
        cout << "The arrays are not equal." << endl;
    }

    if (compareArrays(arr1, arr3, 4)) {
        cout << "The arrays are equal." << endl;
    } else {
        cout << "The arrays are not equal." << endl;
    }

    return 0;
}