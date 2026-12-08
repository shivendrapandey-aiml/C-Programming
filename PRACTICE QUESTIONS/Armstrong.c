
#include <stdio.h>

int main() {
    int num, original, rem, digits = 0, sum = 0;
    int temp, power, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

    // Count digits
    for (; temp > 0; temp = temp / 10) {
        digits++;
    }

    temp = num;

    // Calculate Armstrong sum
    for (; temp > 0; temp = temp / 10) {
        rem = temp % 10;
        power = 1;

        for (i = 0; i < digits; i++) {
            power = power * rem;
        }

        sum = sum + power;
    }

    if (sum == original) {
        printf("Armstrong number");
    }
    else {
        printf("Not an Armstrong number");
    }

    return 0;
}
