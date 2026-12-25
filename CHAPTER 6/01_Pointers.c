#include<stdio.h>
int main(){

    int i = 72 ;
    int * j = &i ; // j is a pointer pointing to i ( j is a integer pointer )
    int k = 67 ;

    printf("The address of i is : %p\n", &i);  // The address of (&) operator 
    printf("The address of i is %p\n",j);
    printf("The address of k is %p\n",&k);

    printf("The value at address j is %d\n", *j);     // The value at address operator (*)
    printf("The value at address j is %d\n",*(&i));

    return 0;
}