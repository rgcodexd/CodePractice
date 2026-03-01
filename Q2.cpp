#include <iostream>
using namespace std;
void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void removeDuplicates(int arr[], int& size) {
    if (size == 0) return;
    bubbleSort(arr, size); 
    int j = 0; 
    for (int i = 0; i < size; i++) {
        if (arr[i] != arr[j]) {
            arr[++j] = arr[i]; 
        }
    }
    size = j + 1; 
}
int main() {
    int arr[] = {1, 2, 3, 4, 2, 3, 5, 6, 1};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    removeDuplicates(arr, size);
    cout << "Array after removing duplicates: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}