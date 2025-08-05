#include <stdio.h>

// Function to compute factorial
long long int factorial(int num) {
    if (num < 0) {
        return 0; // Error for negative numbers
    }
    long long int result = 1;
    for (int i = 1; i <= num; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n, r;

    printf("Enter the value of n: ");
    scanf("%d", &n);
    printf("Enter the value of r: ");
    scanf("%d", &r);

    if (n < 0 || r < 0 || n < r) {
        printf("Invalid input. 'n' and 'r' must be non-negative, and 'n' must be greater than or equal to 'r'.\n");
    } else {
        long long int n_factorial = factorial(n);
        long long int n_minus_r_factorial = factorial(n - r);

        if (n_minus_r_factorial == 0) {
            printf("Error: Division by zero. Check input values.\n");
        } else {
            long long int permutation = n_factorial / n_minus_r_factorial;
            printf("The number of permutations P(%d, %d) is: %lld\n", n, r, permutation);
        }
    }

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab III(17)");

    return 0;
}
