#include<stdio.h>
int main(){
    int a = 5;
    int *ptr = &a ;

    //POINTER ARITHMETIC USING INTEGER POINTER 
    // increment by 4bytes

    printf("The address of a is %u\n",&a);
    printf("The address of a is %u\n", ptr);

    ptr++ ;

    printf("the value of ptr is %u\n", ptr);

    // POINTER ARITHMETIC USING CHARACTER POINTER 
    //increment by 1 bytes


    //   char a = 'A';
    // char *ptr = &a ;

    // printf("The address of a is %u\n",&a);
    // printf("The address of a is %u\n", ptr);

    // ptr++ ;

    // printf("the value of ptr is %u\n", ptr);


    return 0;
}
