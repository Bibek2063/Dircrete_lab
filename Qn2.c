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
    int setA[100], setB[100], intersectionSet[100];
    int sizeA, sizeB, intersectionSize = 0;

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

    // Find intersection
    for (int i = 0; i < sizeA; i++) {
        if (contains(setB, sizeB, setA[i])) {
            // Add to intersectionSet only if not already present (to handle duplicates from input sets)
            if (!contains(intersectionSet, intersectionSize, setA[i])) {
                intersectionSet[intersectionSize++] = setA[i];
            }
        }
    }

    printf("Set A: ");
    printSet(setA, sizeA);
    printf("Set B: ");
    printSet(setB, sizeB);
    printf("Intersection of Set A and Set B: ");
    printSet(intersectionSet, intersectionSize);

    printf("\n*************************************");
    printf("\nName:Amba Datta Bhatta \nRollNo.: 03 \nLabNo.: I(2)");

    return 0;
}
