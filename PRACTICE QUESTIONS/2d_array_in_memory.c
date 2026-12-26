
#include <stdio.h>

int main()
{
    // ==========================================
    // 1. DECLARATION AND INITIALIZATION OF 2D ARRAY
    // ==========================================

    // int       = Data type (each element stores an integer)
    // marks     = Name of the array
    // [3]       = Number of rows (3 students)
    // [4]       = Number of columns (4 subjects)
    //
    // Total elements = Rows * Columns = 3 * 4 = 12
    //
    // Each row represents one student.
    // Each column represents one subject.

    int marks[3][4] = {
        {80, 75, 90, 85},  // Row 0: Student 1
        {70, 65, 80, 75},  // Row 1: Student 2
        {90, 85, 95, 80}   // Row 2: Student 3
    };


    // ==========================================
    // 2. PRINTING THE COMPLETE 2D ARRAY
    // ==========================================

    printf("STUDENT MARKS TABLE\n");
    printf("-------------------\n");

    // Outer loop controls ROWS.
    // i = 0 means first row.
    // i < 3 means loop runs for 3 rows.

    for (int i = 0; i < 3; i++)
    {

        // Inner loop controls COLUMNS.
        // j = 0 means first column.
        // j < 4 means loop runs for 4 columns.

        for (int j = 0; j < 4; j++)
        {

            // marks[i][j] accesses the element
            // at the given row and column.

            printf("%d\t", marks[i][j]);

        }

        // \n moves the cursor to the next line
        // after printing all columns of one row.

        printf("\n");
    }


    // ==========================================
    // 3. ACCESSING INDIVIDUAL ARRAY ELEMENTS
    // ==========================================

    printf("\nACCESSING INDIVIDUAL ELEMENTS\n");

    // First index = Row number
    // Second index = Column number
    //
    // Array indexing starts from ZERO.

    printf("marks[0][0] = %d\n", marks[0][0]);
    printf("marks[0][2] = %d\n", marks[0][2]);
    printf("marks[1][1] = %d\n", marks[1][1]);
    printf("marks[2][3] = %d\n", marks[2][3]);


    // ==========================================
    // 4. ROW MAJOR ORDER
    // ==========================================

    printf("\nROW MAJOR ORDER\n");

    // In C, a 2D array is stored in ROW MAJOR ORDER.
    //
    // This means:
    // First, all elements of Row 0 are stored.
    // Then, all elements of Row 1 are stored.
    // Finally, all elements of Row 2 are stored.
    //
    // Storage sequence:
    // 80, 75, 90, 85, 70, 65, 80, 75,
    // 90, 85, 95, 80

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            printf("%d ", marks[i][j]);
        }
    }

    printf("\n");


    // ==========================================
    // 5. MEMORY ADDRESS OF EACH ELEMENT
    // ==========================================

    printf("\nMEMORY ADDRESSES\n");

    // & = Address-of operator.
    //
    // &marks[i][j] gives the memory address
    // of the element at row i and column j.
    //
    // %p is the format specifier for an address.
    // (void *) is used to pass the address to printf.

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            printf("marks[%d][%d] = %d | Address = %p\n",
                   i, j, marks[i][j],
                   (void *)&marks[i][j]);
        }
    }


    // ==========================================
    // 6. SIZE OF THE ARRAY IN MEMORY
    // ==========================================

    // sizeof() returns size in bytes.
    //
    // Assuming int occupies 4 bytes:
    // Total elements = 3 * 4 = 12
    // Total memory = 12 * 4 = 48 bytes.
    //
    // Actual int size is implementation-dependent.

    printf("\nMEMORY SIZE\n");

    printf("Size of one integer = %zu bytes\n",
           sizeof(marks[0][0]));

    printf("Total array size = %zu bytes\n",
           sizeof(marks));


    // ==========================================
    // 7. ADDRESS CALCULATION USING FORMULA
    // ==========================================

    // Row Major Order formula:
    //
    // LOC(A[i][j]) = B + w * (i * N + j)
    //
    // B = Base address
    // w = Size of each element in bytes
    // i = Row index
    // j = Column index
    // N = Total number of columns
    //
    // We will calculate the offset of marks[1][2].

    int i = 1;
    int j = 2;

    int offset = i * 4 + j;

    printf("\nADDRESS CALCULATION\n");

    printf("Element = marks[%d][%d]\n", i, j);

    printf("Number of elements before it = %d\n",
           offset);

    printf("Byte offset = %d * %zu = %zu bytes\n",
           offset,
           sizeof(int),
           offset * sizeof(int));

    printf("Actual address of element = %p\n",
           (void *)&marks[i][j]);


    return 0;
}

