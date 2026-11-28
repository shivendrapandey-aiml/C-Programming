//WAP to print the sum of the numbers occuring in the multiplication table of 8 ( consider 8*1 to 8*10)??
#include<stdio.h>
int main(){
    int n;
    int sum=0;

    printf("Enter the number:");
    scanf("%d\n",&n);


    for(int i = 1 ; i <= 10 ; i++ ){
       sum = sum + ( n * i );
    }
    printf("sum of the numbers in a entered table: %d\n", sum);

    return 0;
}