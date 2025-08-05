#include <stdio.h>

// Recursive function to compute a^n
long long int power(int a, int n) {
    // Base Case
    if (n == 0) {
        return 1;
    }
    // Recursive Step
    return (long long int)a * power(a, n - 1);
}

int main() {
    int base, exponent;
    printf("Enter the base number: ");
    scanf("%d", &base);
    printf("Enter the exponent (a non-negative integer): ");
    scanf("%d", &exponent);

    if (exponent < 0) {
        printf("The exponent must be a non-negative integer.\n");
    } else {
        printf("%d to the power of %d is: %lld\n", base, exponent, power(base, exponent));
    }

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab III(15)");

    return 0;
}
