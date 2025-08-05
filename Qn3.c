#include <stdio.h>
#include <stdbool.h> // For boolean type

// Function to print a set
void printSet(int arr[], int size) {
    printf("{ ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("}\n");
}

// Function to check if an element exists in a set
bool contains(int arr[], int size, int element) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == element) {
            return true;
        }
    }
    return false;
}

int main() {
    int setA[100], setB[100];
    int diff_A_B[100], diff_B_A[100];
    int sizeA, sizeB;
    int diff_A_B_size = 0, diff_B_A_size = 0;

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

    // Calculate A - B
    for (int i = 0; i < sizeA; i++) {
        if (!contains(setB, sizeB, setA[i])) {
            // Add to diff_A_B only if not already present (to handle duplicates from input sets)
            if (!contains(diff_A_B, diff_A_B_size, setA[i])) {
                diff_A_B[diff_A_B_size++] = setA[i];
            }
        }
    }

    // Calculate B - A
    for (int i = 0; i < sizeB; i++) {
        if (!contains(setA, sizeA, setB[i])) {
            // Add to diff_B_A only if not already present (to handle duplicates from input sets)
            if (!contains(diff_B_A, diff_B_A_size, setB[i])) {
                diff_B_A[diff_B_A_size++] = setB[i];
            }
        }
    }

    printf("Set A: ");
    printSet(setA, sizeA);
    printf("Set B: ");
    printSet(setB, sizeB);

    printf("Difference (A - B): ");
    printSet(diff_A_B, diff_A_B_size);

    printf("Difference (B - A): ");
    printSet(diff_B_A, diff_B_A_size);

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 03\nLabNo.: Lab I(3)");

    return 0;
}
