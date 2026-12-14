
#include <iostream>
#include <vector>

using namespace std;

using Matrix = vector<vector<int>>;

// Ввод матрицы
Matrix inputMatrix(int rows, int cols) {
    Matrix matrix(rows, vector<int>(cols));

    cout << "Введите элементы матрицы:\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    return matrix;
}

// Вывод матрицы
void printMatrix(const Matrix& matrix) {
    for (const auto& row : matrix) {
        for (int value : row) {
            cout << value << "\t";
        }
        cout << endl;
    }
}

// Сложение матриц
Matrix addMatrices(const Matrix& A, const Matrix& B) {
    int rows = A.size();
    int cols = A[0].size();

    Matrix result(rows, vector<int>(cols));

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }

    return result;
}

// Вычитание матриц
Matrix subtractMatrices(const Matrix& A, const Matrix& B) {
    int rows = A.size();
    int cols = A[0].size();

    Matrix result(rows, vector<int>(cols));

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] - B[i][j];
        }
    }

    return result;
}

// Умножение матриц
Matrix multiplyMatrices(const Matrix& A, const Matrix& B) {
    int rowsA = A.size();
    int colsA = A[0].size();
    int colsB = B[0].size();

    Matrix result(rowsA, vector<int>(colsB, 0));

    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            for (int k = 0; k < colsA; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    return result;
}

int main() {
    int rowsA, colsA, rowsB, colsB;

    cout << "Введите количество строк и столбцов первой матрицы: ";
    cin >> rowsA >> colsA;

    Matrix A = inputMatrix(rowsA, colsA);

    cout << "Введите количество строк и столбцов второй матрицы: ";
    cin >> rowsB >> colsB;

    Matrix B = inputMatrix(rowsB, colsB);

    // Сложение
    if (rowsA == rowsB && colsA == colsB) {
        cout << "\nСложение матриц:\n";
        printMatrix(addMatrices(A, B));

        cout << "\nВычитание матриц:\n";
        printMatrix(subtractMatrices(A, B));
    } else {
        cout << "\nСложение и вычитание невозможны: размеры матриц различаются.\n";
    }

    // Умножение
    if (colsA == rowsB) {
        cout << "\nУмножение матриц:\n";
        printMatrix(multiplyMatrices(A, B));
    } else {
        cout << "\nУмножение невозможно: число столбцов первой матрицы "
             << "не равно числу строк второй.\n";
    }

    return 0;
}

