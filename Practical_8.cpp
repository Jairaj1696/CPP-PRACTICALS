#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class Matrix {
private:
    int rows, cols;
    vector<vector<int>> data;

public:
    Matrix(int r, int c) : rows(r), cols(c) {
        data.resize(rows, vector<int>(cols, 0));
    }

    void input() {
        cout << "Enter elements for " << rows << "x" << cols << " matrix:\n";
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                cin >> data[i][j];
            }
        }
    }

    void display() const {
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                cout << data[i][j] << "\t";
            }
            cout << endl;
        }
    }

    Matrix add(const Matrix& other) const {
        if (rows != other.rows || cols != other.cols) {
            throw invalid_argument("Matrices are incompatible for addition.");
        }
        Matrix result(rows, cols);
        for (int i = 0; i < rows; ++i)
            for (int j = 0; j < cols; ++j)
                result.data[i][j] = data[i][j] + other.data[i][j];
        return result;
    }

    Matrix multiply(const Matrix& other) const {
        if (cols != other.rows) {
            throw invalid_argument("Matrices are incompatible for multiplication.");
        }
        Matrix result(rows, other.cols);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < other.cols; ++j) {
                for (int k = 0; k < cols; ++k) {
                    result.data[i][j] += data[i][k] * other.data[k][j];
                }
            }
        }
        return result;
    }

    Matrix transpose() const {
        Matrix result(cols, rows);
        for (int i = 0; i < rows; ++i)
            for (int j = 0; j < cols; ++j)
                result.data[j][i] = data[i][j];
        return result;
    }
};

int main() {
    try {
        int r1, c1, r2, c2;
        cout << "Enter rows and cols for Matrix A: ";
        cin >> r1 >> c1;
        Matrix A(r1, c1);
        A.input();

        cout << "Enter rows and cols for Matrix B: ";
        cin >> r2 >> c2;
        Matrix B(r2, c2);
        B.input();

        int choice;
        do {
            cout << "\n--- Matrix Operations ---\n";
            cout << "1. Sum\n2. Product\n3. Transpose of A\n4. Exit\nChoice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    cout << "Sum:\n";
                    A.add(B).display();
                    break;
                case 2:
                    cout << "Product:\n";
                    A.multiply(B).display();
                    break;
                case 3:
                    cout << "Transpose of A:\n";
                    A.transpose().display();
                    break;
                case 4:
                    cout << "Exiting...\n";
                    break;
                default:
                    cout << "Invalid choice!\n";
            }
        } while (choice != 4);

    } catch (const exception& e) {
        cout << "Exception Caught: " << e.what() << endl;
    }

    return 0;
}