// #include <stdio.h>

// int main() {
//     int i = 6;
//     int* j = &i;
//     int** k = &j;

//     printf("The value of i is %d\n", i);
//     printf("The value of i is %d\n", *j);
//     printf("The value of i is %d\n", *(&i));
//     printf("The value of i is %d\n", **(&j));

//     return 0;
// }

#include<stdio.h>
int main(){
    int i = 6;
    int* j = &i;
    int**k = &j;


    printf("The value of i is %d\n",i);
    printf("The address of i is %p\n",&i);
    printf("The value at the address of i %d\n", *j);
    printf("The address of j: %p\n", &j);
    printf("The value at the address of j is: %d\n", *(&i));


   

    return 0;

}