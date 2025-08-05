#include <stdio.h>

// Recursive function for the extended Euclidean algorithm
// It returns the GCD and updates x and y by reference
int extended_gcd(int a, int b, int *x, int *y) {
    // Base Case
    if (b == 0) {
        *x = 1;
        *y = 0;
        return a;
    }

    // Recursive Step
    int x1, y1;
    int gcd = extended_gcd(b, a % b, &x1, &y1);

    // Update x and y using results of recursive call
    *x = y1;
    *y = x1 - (a / b) * y1;

    return gcd;
}

int main() {
    int a, b, x, y;

    printf("Enter two integers (a and b): ");
    scanf("%d %d", &a, &b);

    int gcd = extended_gcd(a, b, &x, &y);

    printf("GCD(%d, %d) = %d\n", a, b, gcd);
    printf("Values of x and y such that (%d)*x + (%d)*y = %d are:\n", a, b, gcd);
    printf("x = %d, y = %d\n", x, y);

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab II(8)");

    return 0;
}
