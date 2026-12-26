
#include <stdio.h>
#include <stdlib.h>

// ======================================================
//       CHAPTER 11: DYNAMIC MEMORY ALLOCATION (DMA)
// ======================================================

// DMA allows us to allocate memory during program execution.
//
// Four important functions:
//
// 1. malloc()  = Allocates memory.
// 2. calloc()  = Allocates memory and initializes all bytes to zero.
// 3. realloc() = Changes the size of allocated memory.
// 4. free()    = Releases allocated memory.
//
// These functions are declared in <stdlib.h>


int main()
{
    int n, i;
    int *ptr;

    // ==================================================
    //                 PART 1: MALLOC()
    // ==================================================

    // Asking the user how many numbers they want to store.

    printf("How many numbers do you want to store? ");
    scanf("%d", &n);

    // Checking whether the entered size is valid.

    if (n <= 0)
    {
        printf("Invalid size!\n");
        return 1;
    }

    // malloc() allocates memory dynamically.
    //
    // Syntax:
    // ptr = (int*) malloc(n * sizeof(int));
    //
    // n = Number of integers.
    // sizeof(int) = Size of one integer.
    //
    // Memory is allocated from the HEAP.
    //
    // IMPORTANT:
    // malloc() does not initialize memory to zero.

    ptr = (int*) malloc(n * sizeof(int));

    // Checking whether memory allocation was successful.

    if (ptr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("\nMemory allocated using malloc()!\n");


    // Taking input from the user.

    printf("\nEnter %d numbers:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }

    // Printing the entered numbers.

    printf("\nNumbers stored using malloc():\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }


    // ==================================================
    //                 PART 2: CALLOC()
    // ==================================================

    // calloc() allocates memory for multiple elements.
    //
    // Syntax:
    // ptr = (int*) calloc(n, sizeof(int));
    //
    // First argument  = Number of elements.
    // Second argument = Size of each element.
    //
    // IMPORTANT:
    // calloc() initializes all allocated bytes to zero.

    int *ptr2;

    ptr2 = (int*) calloc(5, sizeof(int));

    if (ptr2 == NULL)
    {
        printf("\nMemory allocation failed!\n");

        free(ptr);
        return 1;
    }

    printf("\n\nMemory allocated using calloc()!\n");

    // Printing the initial values.
    // All integer elements are initially zero.

    printf("Initial values using calloc():\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", ptr2[i]);
    }


    // ==================================================
    //                 PART 3: REALLOC()
    // ==================================================

    // realloc() changes the size of previously
    // allocated memory.
    //
    // Syntax:
    // temp = (int*) realloc(ptr, new_size);
    //
    // Here we increase memory to store 10 integers.
    //
    // IMPORTANT:
    // Use a temporary pointer to check whether
    // reallocation was successful.

    int *temp;

    temp = (int*) realloc(ptr, 10 * sizeof(int));

    if (temp == NULL)
    {
        printf("\n\nReallocation failed!\n");

        // Original ptr is still valid if realloc fails.
        free(ptr);
        free(ptr2);

        return 1;
    }

    // Reallocation successful.
    // Now ptr points to the resized memory block.

    ptr = temp;

    printf("\n\nMemory successfully increased using realloc()!\n");

    // The original values are still preserved.

    printf("Old values after realloc():\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    // Taking input for the additional elements.
    //
    // If the original size was 3, we now have
    // space for 10 integers, so we can enter
    // values in positions 3 to 9.

    printf("\n\nEnter values for the additional positions:\n");

    for (i = n; i < 10; i++)
    {
        scanf("%d", &ptr[i]);
    }

    // Printing all 10 elements.

    printf("\nFinal array after realloc():\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d ", ptr[i]);
    }


    // ==================================================
    //                 PART 4: FREE()
    // ==================================================

    // free() releases dynamically allocated memory.
    //
    // Syntax:
    // free(ptr);
    //
    // We should release memory when it is no longer needed.
    //
    // This helps prevent memory leaks.

    free(ptr);
    ptr = NULL;

    free(ptr2);
    ptr2 = NULL;

    printf("\n\nMemory released successfully using free()!\n");


    // ==================================================
    //                    END OF PROGRAM
    // ==================================================

    return 0;
}


// ======================================================
//                  FINAL REVISION
// ======================================================
//
// malloc()  = Allocates memory dynamically.
// calloc()  = Allocates memory and initializes all bytes to zero.
// realloc() = Changes the size of allocated memory.
// free()    = Releases allocated memory.
//
// DMA = Dynamic Memory Allocation.
//
// Heap = Memory area used for dynamic allocation.
//
// NULL = Indicates allocation failure.
//
// Memory Leak = Allocated memory that is no longer needed
//               but has not been released.
//
// Always include:
// #include <stdlib.h>
//
// Always check memory allocation before using the pointer.
//
// Always release allocated memory using free().
//
// ======================================================
//                 END OF CHAPTER 11
// ======================================================
