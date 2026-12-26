
#include <stdio.h>
#include <stdlib.h>

// ============================================================
//                 CHAPTER 10: FILE I/O IN C
//              COMPLETE NOTES + PRACTICAL PROGRAM
// ============================================================


// ------------------------------------------------------------
// 1. WHAT IS FILE I/O?
// ------------------------------------------------------------

// File I/O stands for File Input and Output.
//
// File I/O is used to store data permanently in files
// and retrieve that data whenever required.
//
// Normally, variables lose their stored data when a program
// terminates. But files allow us to store data permanently.
//
// Two main operations:
//
// 1. Writing  -> Storing data inside a file.
// 2. Reading  -> Retrieving data from a file.
//
// We use FILE pointers to work with files.


// ------------------------------------------------------------
// 2. WHAT IS A FILE POINTER?
// ------------------------------------------------------------

// FILE is a data type defined in <stdio.h>.
//
// A file pointer is used to access and manage an opened file.
//
// Syntax:
//
// FILE *ptr;
//
// FILE  = File data type.
// *ptr  = Pointer variable.
// ptr   = Name of the file pointer.
//
// Example:

FILE *ptr;


// ------------------------------------------------------------
// 3. TYPES OF FILES IN C
// ------------------------------------------------------------

// There are mainly TWO types of files:
//
// 1. TEXT FILES (.txt)
//
//    - Store data in readable text form.
//    - Humans can easily read them.
//    - Example: student.txt
//
// 2. BINARY FILES (.bin)
//
//    - Store data in binary form (bytes).
//    - Not normally readable in a text editor.
//    - Used for storing structured data.
//
// Difference:
//
// TEXT FILE  = Human-readable characters.
// BINARY FILE = Data stored as bytes.


// ------------------------------------------------------------
// 4. FILE OPENING MODES
// ------------------------------------------------------------

// fopen() is used to open a file.
//
// Syntax:
//
// FILE *ptr;
// ptr = fopen("filename.txt", "mode");
//
// IMPORTANT MODES:
//
// "r"  = Opens an existing file for reading.
// "w"  = Opens a file for writing.
//        Creates file if it does not exist.
//        Erases old contents if it already exists.
//
// "a"  = Opens a file for appending.
//        Adds new data at the end.
//        Creates file if it does not exist.
//
// "r+" = Opens an existing file for reading and writing.
//
// "w+" = Opens file for reading and writing.
//        Erases old contents.
//
// "a+" = Opens file for reading and appending.
//
// BINARY MODES:
//
// "rb"  = Read binary file.
// "wb"  = Write binary file.
// "ab"  = Append binary file.
// "rb+" = Read and write binary file.
// "wb+" = Read and write; erase old contents.
// "ab+" = Read and append binary file.
//
// IMPORTANT DIFFERENCE:
//
// "w" = Old data gets erased.
// "a" = Old data remains and new data is added.


// ------------------------------------------------------------
// 5. IMPORTANT FILE I/O FUNCTIONS
// ------------------------------------------------------------

// fopen()   = Opens a file.
// fclose()  = Closes a file.
//
// fprintf() = Writes formatted data into a file.
// fscanf()  = Reads formatted data from a file.
//
// fgetc()   = Reads one character from a file.
// fputc()   = Writes one character into a file.
//
// fgets()   = Reads a string or a line from a file.
// fputs()   = Writes a string into a file.
//
// fread()   = Reads binary data.
// fwrite()  = Writes binary data.
//
// EOF       = End Of File indicator.
//
// NULL      = Indicates that fopen() failed.


// ------------------------------------------------------------
// 6. WHAT IS NULL?
// ------------------------------------------------------------

// When fopen() cannot open a file, it returns NULL.
//
// Always check whether the file opened successfully.
//
// Example:
//
// ptr = fopen("student.txt", "r");
//
// if (ptr == NULL)
// {
//     printf("File could not be opened");
// }


// ------------------------------------------------------------
// 7. WHAT IS EOF?
// ------------------------------------------------------------

// EOF stands for END OF FILE.
//
// It is a special value returned by functions like fgetc()
// when no more characters are available to read.
//
// Example:
//
// int ch;
//
// while ((ch = fgetc(ptr)) != EOF)
// {
//     printf("%c", ch);
// }
//
// The loop continues reading characters until EOF is reached.
//
// IMPORTANT:
// EOF is not an ordinary character stored at the end
// of the file.
//
// Use int instead of char to store fgetc()'s return value
// because int can represent both character values and EOF.


// ============================================================
//                 MAIN PRACTICAL PROGRAM
// ============================================================

// This program demonstrates:
//
// 1. Opening a file.
// 2. Writing data using fprintf().
// 3. Writing a character using fputc().
// 4. Writing a string using fputs().
// 5. Reading data using fscanf().
// 6. Reading a character using fgetc().
// 7. Reading a line using fgets().
// 8. Using EOF.
// 9. Closing a file using fclose().
//
// The program creates and reads student.txt.


int main()
{
    FILE *ptr;

    char name[50];
    int roll;
    float marks;

    int ch;             // Stores characters and EOF.
    char str[100];      // Stores a line read by fgets().


    // --------------------------------------------------------
    // PART A: WRITING DATA INTO A FILE
    // --------------------------------------------------------

    // Opening student.txt in write mode.
    // If the file does not exist, it will be created.
    // If it already exists, its old contents will be erased.

    ptr = fopen("student.txt", "w");

    // Checking whether the file opened successfully.

    if (ptr == NULL)
    {
        printf("File could not be opened!\n");
        return 1;
    }

    // fprintf() writes formatted data into a file.
    // Similar to printf(), but it writes into a file
    // instead of displaying data on the screen.

    fprintf(ptr, "Student Name: Shivendra\n");
    fprintf(ptr, "Roll Number: 101\n");
    fprintf(ptr, "Marks: 85.50\n");

    // fputs() writes a complete string into a file.
    // It does not automatically add a newline.

    fputs("Subject: C Programming\n", ptr);

    // fputc() writes only ONE character into a file.
    // Single quotes are used for individual characters.

    fputc('A', ptr);
    fputc('\n', ptr);

    // Closing the file after completing writing.
    // fclose() releases file resources and flushes output.

    fclose(ptr);

    printf("Data written successfully!\n");


    // --------------------------------------------------------
    // PART B: READING A FILE USING FGETC() AND EOF
    // --------------------------------------------------------

    // Opening the existing file in read mode.

    ptr = fopen("student.txt", "r");

    if (ptr == NULL)
    {
        printf("File could not be opened!\n");
        return 1;
    }

    printf("\n----- READING USING FGETC() -----\n");

    // fgetc() reads ONE CHARACTER at a time.
    //
    // EOF means End Of File.
    //
    // The loop stops automatically when the end of the
    // file is reached.

    while ((ch = fgetc(ptr)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(ptr);


    // --------------------------------------------------------
    // PART C: READING A FILE USING FGETS()
    // --------------------------------------------------------

    ptr = fopen("student.txt", "r");

    if (ptr == NULL)
    {
        printf("File could not be opened!\n");
        return 1;
    }

    printf("\n----- READING USING FGETS() -----\n");

    // fgets() reads a string or a line from the file.
    //
    // Syntax:
    // fgets(string, size, file_pointer);
    //
    // str  = Array where the read string is stored.
    // 100  = Maximum buffer size (including '\0').
    // ptr  = File pointer.
    //
    // It stops when:
    // 1. A newline is encountered.
    // 2. The size limit is reached.
    // 3. End of file is reached.
    //
    // fgets() returns NULL when no more input is available
    // or when a read error occurs.

    while (fgets(str, sizeof(str), ptr) != NULL)
    {
        printf("%s", str);
    }

    fclose(ptr);


    // --------------------------------------------------------
    // PART D: READING FORMATTED DATA USING FSCANF()
    // --------------------------------------------------------

    ptr = fopen("student.txt", "r");

    if (ptr == NULL)
    {
        printf("File could not be opened!\n");
        return 1;
    }

    printf("\n----- READING USING FSCANF() -----\n");

    // fscanf() reads formatted data from a file.
    //
    // Syntax:
    // fscanf(ptr, "format", &variables);
    //
    // It works similarly to scanf(), but reads from a file.
    //
    // Here, our file contains labels and values.
    // fscanf() can read individual values from the file.

    // Note: fscanf() skips whitespace before %s and numbers.

    fscanf(ptr, "Student Name: %49s", name);
    fscanf(ptr, " Roll Number: %d", &roll);
    fscanf(ptr, " Marks: %f", &marks);

    printf("Name: %s\n", name);
    printf("Roll Number: %d\n", roll);
    printf("Marks: %.2f\n", marks);

    fclose(ptr);


    // --------------------------------------------------------
    // PART E: APPENDING DATA INTO A FILE
    // --------------------------------------------------------

    // "a" means append mode.
    //
    // It adds new data at the END of the file.
    // Existing data is NOT erased.

    ptr = fopen("student.txt", "a");

    if (ptr == NULL)
    {
        printf("File could not be opened!\n");
        return 1;
    }

    fprintf(ptr, "College: PSIT Kanpur\n");

    fclose(ptr);

    printf("\nNew data appended successfully!\n");


    // ========================================================
    //              BINARY FILE CONCEPTS
    // ========================================================

    // Binary files store information in the form of bytes.
    //
    // fwrite() = Writes binary data.
    // fread()  = Reads binary data.
    //
    // sizeof() = Returns the size of a data type or variable.
    //
    // Example:
    //
    // fwrite(&variable, sizeof(variable), 1, ptr);
    //
    // &variable = Address of the data.
    // sizeof()  = Size of each element in bytes.
    // 1         = Number of elements.
    // ptr       = File pointer.
    //
    // fread() uses the same argument pattern.
    //
    // The following structure is written to a binary file.

    typedef struct
    {
        int roll;
        float marks;

    } Student;

    Student s1 = {101, 85.5};
    Student s2;


    // --------------------------------------------------------
    // PART F: WRITING INTO A BINARY FILE
    // --------------------------------------------------------

    ptr = fopen("student.bin", "wb");

    if (ptr == NULL)
    {
        printf("Binary file could not be opened!\n");
        return 1;
    }

    // fwrite() writes one complete structure into the file.

    fwrite(&s1, sizeof(Student), 1, ptr);

    fclose(ptr);


    // --------------------------------------------------------
    // PART G: READING FROM A BINARY FILE
    // --------------------------------------------------------

    ptr = fopen("student.bin", "rb");

    if (ptr == NULL)
    {
        printf("Binary file could not be opened!\n");
        return 1;
    }

    // fread() reads one structure from the binary file
    // and stores it inside s2.

    size_t count = fread(&s2, sizeof(Student), 1, ptr);

    if (count == 1)
    {
        printf("\n----- BINARY FILE DATA -----\n");

        printf("Roll Number: %d\n", s2.roll);
        printf("Marks: %.2f\n", s2.marks);
    }

    fclose(ptr);


    // --------------------------------------------------------
    // PART H: CLOSING A FILE
    // --------------------------------------------------------

    // fclose(ptr) is used to close an opened file.
    //
    // Why do we close a file?
    //
    // 1. To release file resources.
    // 2. To ensure buffered output is written.
    // 3. To avoid keeping unnecessary files open.
    //
    // IMPORTANT:
    // Always close a successfully opened file
    // after completing your operations.


    printf("\nFile I/O chapter demonstration completed!\n");

    return 0;
}


// ============================================================
//                  FINAL REVISION NOTES
// ============================================================

// FILE I/O = File Input and Output.
//
// FILE *ptr = Declaration of a file pointer.
//
// fopen()  = Opens a file.
// fclose() = Closes a file.
//
// TEXT FILE  = Stores readable text.
// BINARY FILE = Stores data as bytes.
//
// FILE MODES:
//
// r  = Read.
// w  = Write (old contents erased).
// a  = Append (old contents preserved).
// r+ = Read and write.
// w+ = Read and write (old contents erased).
// a+ = Read and append.
//
// BINARY MODES:
//
// rb  = Read binary.
// wb  = Write binary.
// ab  = Append binary.
// rb+ = Read and write binary.
// wb+ = Read and write binary (old contents erased).
// ab+ = Read and append binary.
//
// IMPORTANT FUNCTIONS:
//
// fprintf() = Write formatted data.
// fscanf()  = Read formatted data.
//
// fgetc() = Read one character.
// fputc() = Write one character.
//
// fgets() = Read a string or line.
// fputs() = Write a string.
//
// fread()  = Read binary data.
// fwrite() = Write binary data.
//
// EOF = End Of File.
//
// NULL = File could not be opened successfully.
//
// sizeof() = Returns size in bytes.
//
// fwrite() and fread() are commonly used with structures.
//
// ALWAYS REMEMBER:
//
// 1. Declare a file pointer.
// 2. Open the file using fopen().
// 3. Check whether fopen() returned NULL.
// 4. Perform reading or writing.
// 5. Close the file using fclose().
//
// ============================================================
//                    END OF CHAPTER 10
// ============================================================
