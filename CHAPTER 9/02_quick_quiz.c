
#include <stdio.h>

// Creating a structure
struct Employee {
    char name[30];
    int id;
    float salary;
};

int main() {

    struct Employee e[3];  // 3 employees

    // Taking employee details
    for (int i = 0; i < 3; i++) {

        printf("\nEnter employee name: ");
        scanf("%s", e[i].name);

        printf("Enter employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter employee salary: ");
        scanf("%f", &e[i].salary);
    }

    // Printing employee details
    for (int i = 0; i < 3; i++) {

        printf("\nEmployee Details:\n");

        printf("Name: %s\n", e[i].name);
        printf("ID: %d\n", e[i].id);
        printf("Salary: %.2f\n", e[i].salary);
    }

    return 0;
}
