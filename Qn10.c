#include <stdio.h>

#define MAX_SIZE 10

// Function to print a matrix
void printMatrix(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to perform Boolean Join
void booleanJoin(int A[MAX_SIZE][MAX_SIZE], int B[MAX_SIZE][MAX_SIZE], int C[MAX_SIZE][MAX_SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            C[i][j] = A[i][j] || B[i][j];
        }
    }
}

// Function to perform Boolean Product
void booleanProduct(int A[MAX_SIZE][MAX_SIZE], int B[MAX_SIZE][MAX_SIZE], int C[MAX_SIZE][MAX_SIZE], int r1, int c1, int r2, int c2) {
    if (c1 != r2) {
        printf("Boolean Product is not defined for these matrices.\n");
        return;
    }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                C[i][j] = C[i][j] || (A[i][k] && B[k][j]);
            }
        }
    }
}

int main() {
    int A[MAX_SIZE][MAX_SIZE], B[MAX_SIZE][MAX_SIZE], result[MAX_SIZE][MAX_SIZE];
    int r1, c1, r2, c2;

    // Input for Matrix A
    printf("Enter dimensions of Matrix A (rows cols): ");
    scanf("%d %d", &r1, &c1);
    printf("Enter elements of Matrix A (0 or 1):\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Input for Matrix B
    printf("Enter dimensions of Matrix B (rows cols): ");
    scanf("%d %d", &r2, &c2);
    printf("Enter elements of Matrix B (0 or 1):\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    printf("\nMatrix A:\n");
    printMatrix(A, r1, c1);
    printf("\nMatrix B:\n");
    printMatrix(B, r2, c2);

    // Boolean Join
    if (r1 == r2 && c1 == c2) {
        printf("\nBoolean Join of A and B:\n");
        booleanJoin(A, B, result, r1, c1);
        printMatrix(result, r1, c1);
    } else {
        printf("\nBoolean Join is not defined for matrices of different dimensions.\n");
    }

    // Boolean Product
    printf("\nBoolean Product of A and B:\n");
    booleanProduct(A, B, result, r1, c1, r2, c2);
    if (c1 == r2) {
        printMatrix(result, r1, c2);
    }

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab II(10)");

    return 0;
}

