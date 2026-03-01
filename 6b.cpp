#include <iostream>
using namespace std;

void UpperTriangle(int A[][10], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i > j) {
                A[i][j] = 0;
            }
        }
    }
}

int main() {
    int A[10][10] = {{1, 2, 3, 4}, {4, 5, 6, 7}, {7, 8, 9, 10}, {10, 11, 12, 13}};
    int n = 4;

    UpperTriangle(A, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}