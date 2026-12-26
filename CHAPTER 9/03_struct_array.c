
#include <stdio.h>

// Creating a structure
struct Employee {
    char name[30];
    int id;
    float salary;
};

int main() {

    // Array of structures
    struct Employee e[3];

    // Taking input of 3 employees
    for(int i = 0; i < 3; i++) {

        printf("\nEnter name: ");
        scanf("%s", e[i].name);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter salary: ");
        scanf("%f", &e[i].salary);
    }

    // Displaying employee details
    for(int i = 0; i < 3; i++) {

        printf("\nName: %s", e[i].name);
        printf("\nID: %d", e[i].id);
        printf("\nSalary: %.2f\n", e[i].salary);
    }

    return 0;
}
