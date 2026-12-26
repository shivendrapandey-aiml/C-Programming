#include<stdio.h>
int main(){
    char st[30];
    gets(st); /* gets() is a function which can be used to receive a multi-word string*/
    //always prefer fgets() over gets()


    printf("%s",st);

    return 0;
} 

/*
    STRING INPUT AND OUTPUT FUNCTIONS IN C
    --------------------------------------

    1. gets() FUNCTION:
    ------------------
    - gets() is used to take a string input from the user.
    - It can read spaces between words.
    - It does not check the size of the character array.
    - This can cause buffer overflow.
    - gets() was removed from the C11 standard because it is unsafe.

    Syntax:
        gets(str);

    Example:
        char str[20];
        gets(str);


    2. puts() FUNCTION:
    ------------------
    - puts() is used to print a string on the screen.
    - It automatically adds a newline (\n) after printing.
    - It prints the string until it encounters the null character (\0).

    Syntax:
        puts(str);

    Example:
        char str[] = "Hello World";
        puts(str);

    Output:
        Hello World


    3. fgets() FUNCTION:
    -------------------
    - fgets() is used to take a string input from the user.
    - It can read spaces between words.
    - It is safer than gets() because it limits the
      number of characters read.
    - It takes three arguments:
        1. String name
        2. Maximum size
        3. Input source (stdin)

    Syntax:
        fgets(str, size, stdin);

    Example:
        char str[20];
        fgets(str, sizeof(str), stdin);


    4. WHY USE fgets() IN PLACE OF gets()?
    -------------------------------------
    - gets() does not check the array size.
    - Entering more characters than the array can hold
      may cause buffer overflow.
    - fgets() limits input according to the given size.
    - Therefore, fgets() is safer and recommended.
    - gets() is removed from the C11 standard.


    IMPORTANT:
    ----------
    gets()  = String input (unsafe, never use).
    fgets() = String input (safer).
    puts()  = String output (automatically adds newline).

*/
