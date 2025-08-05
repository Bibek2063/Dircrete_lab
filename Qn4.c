#include <stdio.h>

// Function to print a set
void printSet(int arr[], int size) {
    printf("{ ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("}\n");
}

int main() {
    int setA[100], setB[100];
    int sizeA, sizeB;

    printf("Enter the number of elements for Set A: ");
    scanf("%d", &sizeA);
    printf("Enter elements for Set A:\n");
    for (int i = 0; i < sizeA; i++) {
        scanf("%d", &setA[i]);
    }

    printf("Enter the number of elements for Set B: ");
    scanf("%d", &sizeB);
    printf("Enter elements for Set B:\n");
    for (int i = 0; i < sizeB; i++) {
        scanf("%d", &setB[i]);
    }

    printf("Set A: ");
    printSet(setA, sizeA);
    printf("Set B: ");
    printSet(setB, sizeB);

    printf("Cartesian Product (A x B):\n");
    printf("{ ");
    for (int i = 0; i < sizeA; i++) {
        for (int j = 0; j < sizeB; j++) {
            printf("(%d, %d)", setA[i], setB[j]);
            // Add comma if it's not the last element
            if (!((i == sizeA - 1) && (j == sizeB - 1))) {
                printf(", ");
            }
        }
    }
    printf(" }\n");

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 03 \nLabNo.: Lab I(4)");

    return 0;
}
