#include <stdio.h>

// Function declaration or prototype
float average(float a, float b, float c);

int main() {
    float num1, num2, num3, result;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);

    // Function call
    result = average(num1, num2, num3);

    printf("Average = %.2f", result);

    return 0;
}

// Function definition
float average(float a, float b, float c) {
    return (a + b + c) / 3;
}