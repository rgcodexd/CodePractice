#include <iostream>

class Sort {
public:
    virtual void sort(int* arr, int size) = 0;
};

class DescendingSort : public Sort {
public:
    void sort(int* arr, int size) override {
        for (int i = 0; i < size - 1; ++i) {
            for (int j = 0; j < size - i - 1; ++j) {
                if (*(arr + j) < *(arr + j + 1)) {
                    int temp = *(arr + j);
                    *(arr + j) = *(arr + j + 1);
                    *(arr + j + 1) = temp;
                }
            }
        }
    }
};

class AscendingSort : public Sort {
public:
    void sort(int* arr, int size) override {
        for (int i = 0; i < size - 1; ++i) {
            for (int j = 0; j < size - i - 1; ++j) {
                if (*(arr + j) > *(arr + j + 1)) {
                    int temp = *(arr + j);
                    *(arr + j) = *(arr + j + 1);
                    *(arr + j + 1) = temp;
                }
            }
        }
    }
};

int main() {
    const int size = 5;
    int arr[size] = {5, 2, 7, 1, 9};

    Sort* sorter = new DescendingSort();
    sorter->sort(arr, size);

    std::cout << "Array sorted in descending order: ";
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    delete sorter;

    sorter = new AscendingSort();
    sorter->sort(arr, size);

    std::cout << "Array sorted in ascending order: ";
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    delete sorter;

    return 0;
}
