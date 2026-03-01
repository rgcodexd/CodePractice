#include <iostream>
#include <vector>
#include <stdexcept>
class Matrix {
private:
    int rows;
    int cols;
    std::vector<double> data;
public:
    Matrix(int rows = 0, int cols = 0) : rows(rows), cols(cols) {
        data.resize(rows * cols);
    }
    double& operator()(int row, int col) {
        return data[row * cols + col];
    }
    double operator()(int row, int col) const {
        return data[row * cols + col];
    }
    Matrix sum(const Matrix& other) {
        if (rows != other.rows || cols != other.cols) {
            throw std::invalid_argument("Matrices are incompatible for sum");
        }

        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                result(i, j) = (*this)(i, j) + other(i, j);
            }
        }
        return result;
    }

    Matrix product(const Matrix& other) {
        if (cols != other.rows) {
            throw std::invalid_argument("Matrices are incompatible for product");
        }

        Matrix result(rows, other.cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < other.cols; j++) {
                for (int k = 0; k < cols; k++) {
                    result(i, j) += (*this)(i, k) * other(k, j);
                }
            }
        }
        return result;
    }

    Matrix transpose() {
        Matrix result(cols, rows);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                result(j, i) = (*this)(i, j);
            }
        }
        return result;
    }
};

int main() {
    int choice;
    int rows1, cols1, rows2, cols2;

    std::cout << "Enter the number of rows and columns for the first matrix:\n";
    std::cin >> rows1 >> cols1;

    std::cout << "Enter the elements of the first matrix:\n";
    Matrix matrix1(rows1, cols1);
    for (int i = 0; i < rows1; i++) {
        for (int j = 0; j < cols1; j++) {
            std::cin >> matrix1(i, j);
        }
    }

    std::cout << "Enter the number of rows and columns for the second matrix:\n";
    std::cin >> rows2 >> cols2;

    std::cout << "Enter the elements of the second matrix:\n";
    Matrix matrix2(rows2, cols2);
    for (int i = 0; i < rows2; i++) {
        for (int j = 0; j < cols2; j++) {
            std::cin >> matrix2(i, j);
        }
    }
    while (true) {
        std::cout << "\nMenu:\n";
        std::cout << "1. Sum\n";
        std::cout << "2. Product\n";
        std::cout << "3. Transpose\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        Matrix result;  

        switch (choice) {
            case 1:
                try {
                    result = matrix1.sum(matrix2);
                    std::cout << "Sum:\n";
                    for (int i = 0; i < rows1; i++) {
                        for (int j = 0; j < cols1; j++) {
                            std::cout << result(i, j) << " ";
                        }
                        std::cout << "\n";
                    }
                } catch (const std::exception& e) {
                    std::cerr << e.what() << "\n";
                }
                break;
            case 2:
                try {
                    result = matrix1.product(matrix2);
                    std::cout << "Product:\n";
                    for (int i = 0; i < rows1; i++) {
                        for (int j = 0; j < cols2; j++) {
                            std::cout << result(i, j) << " ";
                        }
                        std::cout << "\n";
                    }
                } catch (const std::exception& e) {
                    std::cerr << e.what() << "\n";
                }
                break;
            case 3:
                result = matrix1.transpose();
                std::cout << "Transpose:\n";
                for (int i = 0; i < cols1; i++) {
                    for (int j = 0; j < rows1; j++) {
                        std::cout << result(i, j) << " ";
                    }
                    std::cout << "\n";
                }
                break;
            case 4:
                return 0;
            default:
                std::cout << "Invalid choice. Please choose a valid option.\n";
        }
    }
}
