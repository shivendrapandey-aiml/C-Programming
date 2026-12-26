#include <stdio.h>

struct Student {
    char name[30];
    int age;
};

int main() {

    struct Student s = {"Shivendra", 19};

    // Pointer stores the address of structure variable s
    struct Student *ptr = &s;

    // Accessing structure members using pointer
    printf("Name: %s\n", ptr->name); // Accesses name using structure pointer
    printf("Age: %d\n", ptr->age); // Accesses age using structure pointer

    return 0;
}

// -> (Arrow operator) = Used to access structure members through a pointer. 