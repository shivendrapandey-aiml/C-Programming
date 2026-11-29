//Use the library function to calculate the area of a sqaure with side a .
#include<stdio.h>


int area( int x ){
    int b = x*x;
    return b;
}

int main(){
    int a ;
    printf("Enter the side of sqaure: \n ");
    scanf("%d",&a);
    int areaofsq= area(a);
    printf("%d",areaofsq);

    return 0;
}