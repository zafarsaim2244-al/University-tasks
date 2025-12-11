#include <iostream>
using namespace std;
void inputMatrix(int matrix[][10], int rows, int cols);
void addMatrix(int matrix1[][10], int matrix2[][10], int sum[][10], int rows, int cols);
void transposeMatrix(int matrix[][10], int transpose[][10], int rows, int cols);
void displayMatrix(int matrix[][10], int rows, int cols);
int main() {
    int rows, cols;

    cout << "Enter number of rows and columns for the matrices: ";
    cin >> rows >> cols;

    int matrix1[10][10], matrix2[10][10], sum[10][10], transpose[10][10];

   
    cout << "Matrix 1:\n";
    inputMatrix(matrix1, rows, cols);
    cout << "Matrix 2:\n";
    inputMatrix(matrix2, rows, cols);

   
    addMatrix(matrix1, matrix2, sum, rows, cols);

    
    transposeMatrix(matrix1, transpose, rows, cols);

   
    cout << "Sum of the matrices:\n";
    displayMatrix(sum, rows, cols);

    cout << "Transpose of the first matrix:\n";
    displayMatrix(transpose, cols, rows); 
    system("pause");
    return 0;
}
void inputMatrix(int matrix[][10], int rows, int cols) {
    cout << "Enter elements of the matrix (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }
}


void addMatrix(int matrix1[][10], int matrix2[][10], int sum[][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
}


void transposeMatrix(int matrix[][10], int transpose[][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
}


void displayMatrix(int matrix[][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

