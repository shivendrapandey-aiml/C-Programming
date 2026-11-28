//WAP to calculate the factorial of a given number using for loop ?
#include<stdio.h>
int main(){
    int n ;
    int fact = 1;

    printf("Enter the value of which you want to calculate factorial:");
    scanf("%d\n",&n);

    for(int i = 1 ; i<=n ; i++){
      fact = fact * i ;
    }
    printf("the factorial of a given num is: %d\n",fact);

    return 0;
    
}