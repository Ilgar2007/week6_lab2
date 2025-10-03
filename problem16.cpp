#include <iostream>
#include <cstdlib>
using namespace std;

void fillRandomMatrix(int matrix[][4], int rows, int cols) {
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            matrix[i][j] = rand() % 100;
}

void printMatrix(int matrix[][4], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int rows;
    const int cols = 4;
    cout << "Enter number of rows: ";
    cin >> rows;

    int matrix[100][cols];

    fillRandomMatrix(matrix, rows, cols);
    printMatrix(matrix, rows, cols);

    return 0;
}
