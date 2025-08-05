#include <stdio.h>
#include <math.h> // Required for floor() function

int main() {
    double num;

    printf("Enter a floating-point number: ");
    scanf("%lf", &num); // Read a double precision floating-point number

    // Calculate the floor value
    double floor_value = floor(num);

    printf("The number entered is: %.2lf\n", num);
    printf("The floor value of %.2lf is: %.0lf\n", num, floor_value);

    printf("\n*************************************");
    printf("\nName: Amba Datta Bhatt \nRollNo.: 03 \nLabNo.: Lab I(5)");

    return 0;
}
