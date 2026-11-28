//program using if else statement weather the person is adult of not 
#include<stdio.h>
int main()
{
    int age;
    printf("enter age:");
    scanf("%d",&age);

    if(age>18) {
        printf("adult \n");
        printf("they can vote \n");
        printf("they can drive \n");
    }
    else {
        printf("note adult \n");
        printf("they cannot vote \n");
        printf("they cannot drive \n");
    }
    printf("thank you! \n");
    return 0;
}

 