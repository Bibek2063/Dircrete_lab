#include <stdio.h>

// Function to find modular inverse using Extended Euclidean Algorithm
int extended_gcd(int a, int b, int *x, int *y) {
    if (a == 0) {
        *x = 0;
        *y = 1;
        return b;
    }
    int x1, y1;
    int gcd = extended_gcd(b % a, a, &x1, &y1);
    *x = y1 - (b / a) * x1;
    *y = x1;
    return gcd;
}

int modInverse(int a, int m) {
    int x, y;
    int g = extended_gcd(a, m, &x, &y);
    if (g != 1) {
        // Modular inverse doesn't exist if gcd is not 1
        return -1;
    }
    // Return the inverse modulo m
    return (x % m + m) % m;
}

int main() {
    int n;
    printf("Enter the number of congruences: ");
    scanf("%d", &n);

    int a[n], m[n];
    long long M = 1;

    printf("Enter the values for a and m for each congruence (e.g., x = a mod m):\n");
    for (int i = 0; i < n; i++) {
        printf("Congruence %d: a = ", i + 1);
        scanf("%d", &a[i]);
        printf("Congruence %d: m = ", i + 1);
        scanf("%d", &m[i]);
        M *= m[i];
    }

    long long result = 0;
    for (int i = 0; i < n; i++) {
        long long Mi = M / m[i];
        long long yi = modInverse(Mi, m[i]);
        result = (result + a[i] * Mi * yi) % M;
    }

    printf("\nSolution x is: %lld\n", result);

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab II(9)");

    return 0;
}
