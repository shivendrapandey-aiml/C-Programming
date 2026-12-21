//Write a function to convert Celsius temperature into Fahrenheit.

#include <stdio.h>

// Function declaration
float convert(float celsius);

int main() {
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // Function call
    fahrenheit = convert(celsius);

    printf("Temperature in Fahrenheit = %.2f", fahrenheit);

    return 0;
}

// Function definition
float convert(float celsius) {
    return (celsius * 9 / 5) + 32;
}





