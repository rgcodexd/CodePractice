#include <iostream>
using namespace std;
void mergeArrays(const int arr1[], int size1, const int arr2[], int size2, int mergedArray[]) {
    int i = 0, j = 0, k = 0;
    while (i < size1 && j < size2) {
        if (arr1[i] < arr2[j]) {
            mergedArray[k] = arr1[i];
            ++i;
        } else {
            mergedArray[k] = arr2[j];
            ++j;
        }
        ++k;
    }
    while (i < size1) {
        mergedArray[k] = arr1[i];
        ++i;
        ++k;
    }
    while (j < size2) {
        mergedArray[k] = arr2[j];
        ++j;
        ++k;
    }
}
int main() {
    const int arr1[] = {1, 3, 5, 7, 9};
    const int size1 = sizeof(arr1) / sizeof(arr1[0]);

    const int arr2[] = {2, 4, 6, 8, 10};
    const int size2 = sizeof(arr2) / sizeof(arr2[0]);

    const int mergedSize = size1 + size2;
    int mergedArray[mergedSize];

    mergeArrays(arr1, size1, arr2, size2, mergedArray);

    cout << "Merged Array: ";
    for (int i = 0; i < mergedSize; ++i) {
        cout << mergedArray[i] << " ";
    }
    cout << endl;

    return 0;
}
