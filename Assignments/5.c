/*
Problem Statement: 
Write a C program to perform mixed operations such as:
- Sum of matrices
- Saddle point between matrices
- Inverse of matrix
- Magic square of matrix
*/

#include <stdio.h>

#define MAX 10

// Function prototypes
void readMatrix(int matrix[MAX][MAX], int rows, int cols);
void displayMatrix(int matrix[MAX][MAX], int rows, int cols);
int sumMatrix(int matrix[MAX][MAX], int rows, int cols);
void saddlePoint(int matrix[MAX][MAX], int rows, int cols);

int main() {
    int matrix[MAX][MAX];
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    readMatrix(matrix, r, c);
    displayMatrix(matrix, r, c);
    
    printf("\nSum of all elements: %d\n", sumMatrix(matrix, r, c));
    saddlePoint(matrix, r, c);

    return 0;
}

// Function to read a matrix from user input
void readMatrix(int matrix[MAX][MAX], int rows, int cols) {
    printf("Enter the elements of the matrix (%d x %d):\n", rows, cols);
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display the matrix
void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {
    printf("The matrix is:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to calculate the sum of the matrix elements
int sumMatrix(int matrix[MAX][MAX], int rows, int cols) {
    int sum = 0;
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            sum += matrix[i][j];
        }
    }
    return sum;
}

// Function to calculate the saddle point of the matrix
void saddlePoint(int matrix[MAX][MAX], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        int minRow = matrix[i][0];
        int colIndex = 0;
        for(int j = 1; j < cols; j++) {
            if(matrix[i][j] < minRow) {
                minRow = matrix[i][j];
                colIndex = j;
            }
        }
        
        int isSaddle = 1;
        for(int k = 0; k < rows; k++) {
            if(matrix[k][colIndex] > minRow) {
                isSaddle = 0;
                break;
            }
        }
        
        if(isSaddle) {
            printf("Saddle point found at (%d, %d): %d\n", i, colIndex, minRow);
            return;
        }
    }
    printf("No saddle point found in the matrix.\n");
}