//reversing a number and then sum of all the digits.
#include<stdio.h>
int main(){
    int num , rem , sum = 0 ;

    printf("Enter a number: ");
    scanf("%d",&num);

    for( num ; num > 0 ; num = num / 10 ){
        rem = num % 10 ;
        sum = sum + rem ;
    }

    printf("%d\n",sum);

    return 0;

}