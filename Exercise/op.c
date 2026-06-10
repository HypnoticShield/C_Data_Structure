#include <stdio.h>

#define MAX_SIZE 10

void input(int matrix[MAX_SIZE][MAX_SIZE], int rows, int columns) {    // Function to input elements of a matrix
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("Enter element at position (%d, %d): ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void display(int matrix[MAX_SIZE][MAX_SIZE], int rows, int columns) {       // Function to display elements of a matrix
    printf("Matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void add(int matrix1[MAX_SIZE][MAX_SIZE], int matrix2[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rows, int columns) {     // Function to add two matrices
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
}

void subtract(int matrix1[MAX_SIZE][MAX_SIZE], int matrix2[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rows, int columns) {        // Function to subtract two matrices
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            result[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }
}

void multiply(int matrix1[MAX_SIZE][MAX_SIZE], int matrix2[MAX_SIZE][MAX_SIZE], int result[MAX_SIZE][MAX_SIZE], int rows1, int columns1, int columns2) {        // Function to multiply two matrices. Matrix multiplaction takes place by multiplying elements of rows of matrix1 with columns of matrix2 
    for (int i = 0; i < rows1; i++) {       // Loop for rows of matrix1
        for (int j = 0; j < columns2; j++) {        // Loop for columns of matrix2
            result[i][j] = 0;               // Initialize result element to 0
            for (int k = 0; k < columns1; k++) {        // Loop for columns of matrix1
                result[i][j] += matrix1[i][k] * matrix2[k][j];      // Multiply and add elements
            }
        }
    }
}

int main() {
    int matrix1[MAX_SIZE][MAX_SIZE], matrix2[MAX_SIZE][MAX_SIZE], result[MAX_SIZE][MAX_SIZE];
    int rows1, columns1, rows2, columns2;
    int choice;

    printf("Enter the number of rows and columns for matrix 1: ");
    scanf("%d %d", &rows1, &columns1);
    input(matrix1, rows1, columns1);

    printf("Enter the number of rows and columns for matrix 2: ");
    scanf("%d %d", &rows2, &columns2);
    input(matrix2, rows2, columns2);

    printf("Menu:\n");
    printf("1. Add matrices\n");
    printf("2. Subtract matrices\n");
    printf("3. Multiply matrices\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            if (rows1 == rows2 && columns1 == columns2) {
                add(matrix1, matrix2, result, rows1, columns1);
                display(result, rows1, columns1);
            } else {
                printf("Matrices cannot be added. Dimensions do not match.\n");
            }
            break;
        case 2:
            if (rows1 == rows2 && columns1 == columns2) {
                subtract(matrix1, matrix2, result, rows1, columns1);
                display(result, rows1, columns1);
            } else {
                printf("Matrices cannot be subtracted. Dimensions do not match.\n");
            }
            break;
        case 3:
            if (columns1 == rows2) {
                multiply(matrix1, matrix2, result, rows1, columns1, columns2);
                display(result, rows1, columns2);
            } else {
                printf("Matrices cannot be multiplied. Invalid dimensions.\n");
            }
            break;
        default:
            printf("Invalid choice.\n");
            break;
    }

    return 0;
}
