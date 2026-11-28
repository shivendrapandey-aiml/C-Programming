#include<stdio.h>

int main()
{
    int a;
    int b;

    printf("the value of a: ");
    scanf("%d",&a);

    printf("the value of b: ");
    scanf("%d",&b);

    printf("%d\n",a<b && b>=a);

    return 0;
}