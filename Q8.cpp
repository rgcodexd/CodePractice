#include <iostream>
#include <stdexcept>

using namespace std;

class Matrix {
private:
    int** data;
    int rows, cols;

public:
    // Constructor to initialize the matrix with given dimensions and elements
    Matrix(int r, int c, int** elements) : rows(r), cols(c) {
        // Allocate memory for the matrix
        data = new int*[rows];
        for (int i = 0; i < rows; ++i) {
            data[i] = new int[cols];
            for (int j = 0; j < cols; ++j) {
                data[i][j] = elements[i][j];
            }
        }
    }

    // Destructor to deallocate memory
    ~Matrix() {
        for (int i = 0; i < rows; ++i) {
            delete[] data[i];
        }
        delete[] data;
    }

    // Function to get number of rows
    int getRows() const {
        return rows;
    }

    // Function to get number of columns
    int getCols() const {
        return cols;
    }

    // Function to perform matrix addition
    Matrix add(const Matrix& other) const {
        if (rows != other.getRows() || cols != other.getCols()) {
            throw invalid_argument("Matrices are not compatible for addition.");
        }

        int** result = new int*[rows];
        for (int i = 0; i < rows; ++i) {
            result[i] = new int[cols];
            for (int j = 0; j < cols; ++j) {
                result[i][j] = data[i][j] + other.data[i][j];
            }
        }

        return Matrix(rows, cols, result);
    }

    // Function to perform matrix multiplication
    Matrix multiply(const Matrix& other) const {
        if (cols != other.getRows()) {
            throw invalid_argument("Matrices are not compatible for multiplication.");
        }

        int** result = new int*[rows];
        for (int i = 0; i < rows; ++i) {
            result[i] = new int[other.getCols()];
            for (int j = 0; j < other.getCols(); ++j) {
                result[i][j] = 0;
                for (int k = 0; k < cols; ++k) {
                    result[i][j] += data[i][k] * other.data[k][j];
                }
            }
        }

        return Matrix(rows, other.getCols(), result);
    }

    // Function to calculate transpose of the matrix
    Matrix transpose() const {
        int** result = new int*[cols];
        for (int i = 0; i < cols; ++i) {
            result[i] = new int[rows];
            for (int j = 0; j < rows; ++j) {
                result[i][j] = data[j][i];
            }
        }

        return Matrix(cols, rows, result);
    }

    // Function to print the matrix
    void print() const {
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                cout << data[i][j] << " ";
            }
            cout << endl;
        }
    }
};

// Function to allocate memory for a matrix and fill it with user input
int** inputMatrix(int rows, int cols) {
    int** matrix = new int*[rows];
    cout << "Enter elements for the matrix:" << endl;
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; ++j) {
            cin >> matrix[i][j];
        }
    }
    return matrix;
}

// Function to deallocate memory for a matrix
void deleteMatrix(int** matrix, int rows) {
    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int main() {
    int rows, cols, choice;
    cout << "Enter the number of rows and columns for matrices: ";
    cin >> rows >> cols;

    cout << "Enter elements for the first matrix:" << endl;
    int** elements1 = inputMatrix(rows, cols);

    cout << "Enter elements for the second matrix:" << endl;
    int** elements2 = inputMatrix(rows, cols);

    try {
        Matrix matrix1(rows, cols, elements1);
        Matrix matrix2(rows, cols, elements2);

        do {
            cout << "\nMenu:";
            cout << "\n1. Sum of matrices";
            cout << "\n2. Product of matrices";
            cout << "\n3. Transpose of matrix 1";
            cout << "\n4. Transpose of matrix 2";
            cout << "\n5. Exit";
            cout << "\nEnter your choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    try {
                        Matrix sum = matrix1.add(matrix2);
                        cout << "Sum of matrices:" << endl;
                        sum.print();
                    } catch (const invalid_argument& e) {
                        cout << "Exception occurred: " << e.what() << endl;
                    }
                    break;

                case 2:
                    try {
                        Matrix product = matrix1.multiply(matrix2);
                        cout << "Product of matrices:" << endl;
                        product.print();
                    } catch (const invalid_argument& e) {
                        cout << "Exception occurred: " << e.what() << endl;
                    }
                    break;

                case 3:
                    cout << "Transpose of matrix 1:" << endl;
                    matrix1.transpose().print();
                    break;

                case 4:
                    cout << "Transpose
