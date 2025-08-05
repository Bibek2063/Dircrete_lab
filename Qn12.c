#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 10

// Function to print a matrix
void printMatrix(int matrix[MAX_SIZE][MAX_SIZE], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int n;
    int matrix[MAX_SIZE][MAX_SIZE];
    bool isSymmetric = true;

    printf("Enter the size of the set (n): ");
    scanf("%d", &n);

    printf("Enter the elements of the Boolean matrix (0 or 1) representing the relation:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check for symmetry by comparing matrix[i][j] with matrix[j][i]
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                isSymmetric = false;
                break;
            }
        }
        if (!isSymmetric) {
            break;
        }
    }

    printf("\nThe entered relation matrix is:\n");
    printMatrix(matrix, n);

    if (isSymmetric) {
        printf("\nThe relation is symmetric.\n");
    } else {
        printf("\nThe relation is NOT symmetric.\n");
    }

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab II(12)");

    return 0;
}
