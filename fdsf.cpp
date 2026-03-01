#include <iostream>

using namespace std;

// Linear search function
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return i; // Return the index if target is found
        }
    }
    return -1; // Return -1 if target is not found
}

// Sort function (for binary search)
void sort(int arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = i + 1; j < size; ++j) {
            if (arr[i] > arr[j]) {
                // Swap elements
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

// Binary search function
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == target) {
            return mid; // Return the index if target is found
        } else if (arr[mid] < target) {
            left = mid + 1; // Search in the right half
        } else {
            right = mid - 1; // Search in the left half
        }
    }
    
    return -1; // Return -1 if target is not found
}

int main() {
    int sequence[] = {1, 3, 4, 9,5, 6, 2, 8, 11};
    int size = sizeof(sequence) / sizeof(sequence[0]);
    int target = 9;
    
    // Linear search
    int linearResult = linearSearch(sequence, size, target);
    if (linearResult != -1) {
        cout << "Linear search: Found at index " << linearResult << endl;
    } else {
        cout << "Linear search: Not found" << endl;
    }
    
    // Binary search (requires sorted sequence)
    sort(sequence, size); // Sorting the sequence
    int binaryResult = binarySearch(sequence, size, target);
    if (binaryResult != -1) {
        cout << "Binary search: Found at index " << binaryResult << endl;
    } else {
        cout << "Binary search: Not found" << endl;
    }
    
    return 0;
}
