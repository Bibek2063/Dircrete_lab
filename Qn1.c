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
    int setA[100], setB[100], unionSet[200];
    int sizeA, sizeB, unionSize = 0;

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

    // Add all elements of Set A to unionSet
    for (int i = 0; i < sizeA; i++) {
        unionSet[unionSize++] = setA[i];
    }

    // Add elements of Set B to unionSet, checking for duplicates
    for (int i = 0; i < sizeB; i++) {
        int isDuplicate = 0;
        for (int j = 0; j < unionSize; j++) {
            if (setB[i] == unionSet[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            unionSet[unionSize++] = setB[i];
        }
    }

    printf("Set A: ");
    printSet(setA, sizeA);
    printf("Set B: ");
    printSet(setB, sizeB);
    printf("Union of Set A and Set B: ");
    printSet(unionSet, unionSize);

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatta \nRollNo.: 03 \nLabNo.: I");

    return 0;
}
