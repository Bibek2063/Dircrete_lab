#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 10

int main() {
    int matrix[MAX_SIZE][MAX_SIZE];
    int rows, cols;
    bool isBoolean = true;

    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter the elements of the matrix (0 or 1 for Boolean):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check if it's a Boolean matrix
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0 && matrix[i][j] != 1) {
                isBoolean = false;
                break; // Exit inner loop
            }
        }
        if (!isBoolean) {
            break; // Exit outer loop
        }
    }

    printf("\nThe entered matrix is:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    if (isBoolean) {
        printf("\nThis is a Boolean matrix.\n");
    } else {
        printf("\nThis is NOT a Boolean matrix.\n");
    }

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab II(11)");

    return 0;
}
