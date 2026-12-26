
#include <stdio.h>
#include <string.h>

int main() {

    char name[50] = "Shivendra";
    char surname[] = " Pandey";
    char copy[50];

    // strlen() = Counts the number of characters
    printf("Length = %d\n", strlen(name));

    // strcat() = Joins two strings
    strcat(name, surname);
    printf("Full Name = %s\n", name);

    // strcpy() = Copies one string into another
    strcpy(copy, name);
    printf("Copied Name = %s\n", copy);

    // strcmp() = Compares two strings
    // Returns 0 if both strings are equal
    if (strcmp(name, copy) == 0) {
        printf("Both names are same\n");
    }
    else {
        printf("Names are different\n");
    }

    return 0;
}
