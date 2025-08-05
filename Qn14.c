#include <stdio.h>

// Recursive function to compute the nth Fibonacci number
int fib(int n) {
    if (n <= 1) {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int num_terms;
    printf("Enter the number of terms for the Fibonacci series: ");
    scanf("%d", &num_terms);

    printf("Fibonacci Series up to %d terms:\n", num_terms);
    for (int i = 0; i < num_terms; i++) {
        printf("%d ", fib(i));
    }
    printf("\n");

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 3 \nLabNo.: Lab III(14)");

    return 0;
}
