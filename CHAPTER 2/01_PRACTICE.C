//WAP  to find the average of 3 numbers.
#include<stdio.h>
int main(){
    int a,b,c;
    int sum;

    printf("Enter the values of a,b,c : ");
    scanf("%d%d%d\n",&a,&b,&c);

    sum = a + b + c ;

    printf("The average of a entered values are : %d\n",sum/3);

    return 0;

}

