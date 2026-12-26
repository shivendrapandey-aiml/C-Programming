
// #include <stdio.h>

// // Creating a structure and giving it a short name Student
// typedef struct Student {
//     int roll;
//     float marks;
// } Student;

// int main() {

//     // No need to write struct Student
//     Student s1;

//     s1.roll = 101;
//     s1.marks = 85.5;

//     printf("Roll number = %d\n", s1.roll);
//     printf("Marks = %.2f\n", s1.marks);

//     return 0;
// }

#include <stdio.h>

// ==========================================
//          TYPEDEF KEYWORD IN C
// ==========================================

// typedef is a keyword in C used to give a new name
// (alias) to an existing data type.

// Here, we are creating a structure named Student
// and giving it another name (alias) Student.

// Syntax:
// typedef existing_data_type new_name;

typedef struct Student
{
    int roll;
    char name[50];
    float marks;

} Student;  // Student is now an alias for struct Student

int main()
{
    // ==========================================
    //       DECLARING STRUCTURE VARIABLES
    // ==========================================

    // Normally, without typedef, we write:
    // struct Student s1;

    // But because of typedef, we can simply write:
    Student s1;

    // ==========================================
    //       ASSIGNING VALUES
    // ==========================================

    s1.roll = 101;
    s1.marks = 85.5;

    // Assigning a string to the character array
    // using scanf to avoid string assignment issues
    printf("Enter student name: ");
    scanf("%49s", s1.name);

    // ==========================================
    //       PRINTING STUDENT DETAILS
    // ==========================================

    printf("\n----- STUDENT DETAILS -----\n");

    printf("Roll Number: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}

// ==========================================
//              IMPORTANT NOTES
// ==========================================

// 1. typedef creates an alternative name (alias)
//    for an existing data type.

// 2. typedef does NOT create a completely new data type.

// 3. Here, Student is an alias of struct Student.

// 4. Without typedef:
//    struct Student s1;

// 5. With typedef:
//    Student s1;

// 6. We use typedef to make code shorter,
//    cleaner and easier to understand.

// 7. The original structure name and the alias
//    can both be used:
//    struct Student s1;
//    Student s2;

// 8. General syntax:
//    typedef existing_data_type new_name;

// 9. The new alias is written after the closing
//    brace of the structure, before the semicolon.
