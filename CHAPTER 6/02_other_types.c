#include<stdio.h>
int main(){
  
    char i = 'A' ;
    char * j = &i ; // j is a pointer pointing to i ( j is a integer pointer )
    
    float k = 5.232 ;
    float *k1 = &k ;

    printf("The address of i is : %p\n", &i);  // The address of (&) operator 
    printf("The address of i is %p\n",j);
    printf("The address of i is %p\n",&k);

    printf("The value at address j is %d\n", *j);     // The value at address operator (*)
    printf("The value at address j is %d\n",*(&i));

    return 0;
}


