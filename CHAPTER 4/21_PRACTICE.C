//WAP to check whether a given number is prime or not using while loops.
#include<stdio.h>
int main(){
    int n ;
    int i = 2 ;

    printf("Enter the number:");
    scanf("%d\n",&n);

    while(i<n)
    {
        if(n % i == 0){
           break;
        }
        i++;
    }


    
    if( i == n )

    {

    printf("The given number is a prime number"); 
    
    }
    
    else 
    
    {
       
    printf("The given number is not prime number");
    
    }
    
    return 0;
}