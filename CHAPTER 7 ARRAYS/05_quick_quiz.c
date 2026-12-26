
#include <stdio.h>

int main() {

    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr = &arr[0];
    int *ptr2 = &arr[3];

    // 1. Addition of a number to a pointer
    printf("1. Addition:\n");
    printf("%d\n", *(ptr + 2));

    // 2. Subtraction of a number from a pointer
    printf("\n2. Subtraction:\n");
    printf("%d\n", *(ptr2 - 2));

    // 3. Subtraction of one pointer from another
    printf("\n3. Subtraction of two pointers:\n");
    printf("%td\n", ptr2 - ptr);

    // 4. Comparison of two pointers
    printf("\n4. Comparison:\n");

    if (ptr < ptr2) {
        printf("ptr is pointing to an earlier array element\n");
    }
    else {
        printf("ptr is not pointing to an earlier array element\n");
    }

    return 0;
}
