#include <stdio.h>
#include <math.h> // Required for ceil() function

int main() {
    double num;

    printf("Enter a floating-point number: ");
    scanf("%lf", &num); // Read a double precision floating-point number

    // Calculate the ceiling value
    double ceil_value = ceil(num);

    printf("The number entered is: %.2lf\n", num);
    printf("The ceiling value of %.2lf is: %.%.0lf\n", num, ceil_value);

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 03\nLabNo.: Lab I(6)");

    return 0;
}
