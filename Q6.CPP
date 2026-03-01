#include <iostream>
using namespace std;
bool searchElement(const int arr[], int size, int target) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return true; 
        }
    }
    return false; 
}
int main() {
    int N;
    cout << "Enter the number of elements: ";
    cin >> N;

    int arr[N];
    cout << "Enter " << N << " numbers:" << endl;
    for (int i = 0; i < N; ++i) {
        cin >> arr[i];
    }

    int target;
    cout << "Enter the element to search for: ";
    cin >> target;

    if (searchElement(arr, N, target)) {
        cout << "Element " << target << " found in the array." << endl;
    } else {
        cout << "Element " << target << " not found in the array." << endl;
    }
    return 0;
}
