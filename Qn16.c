#include <stdio.h>

#define MAX_SIZE 100

// Recursive function to perform linear search
int linearSearch(int arr[], int size, int key) {
    // Base Case 1: The key is not found (size becomes 0)
    if (size <= 0) {
        return -1;
    }
    // Base Case 2: The key is found at the current position
    if (arr[size - 1] == key) {
        return size - 1;
    }
    // Recursive Step: Call the function for the rest of the array
    return linearSearch(arr, size - 1, key);
}

int main() {
    int arr[MAX_SIZE];
    int n, key;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    int result = linearSearch(arr, n, key);

    if (result != -1) {
        printf("Element %d found at index: %d\n", key, result);
    } else {
        printf("Element %d not found in the array.\n", key);
    }

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab III(16)");

    return 0;
}
