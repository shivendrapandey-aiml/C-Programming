#include<stdio.h>
int main(){
    //condition? expression-if-true : expression-if-false
    int age;
    printf("enter ag:");
    scanf("%d",&age);
    age>=18? printf("adult \n"):printf("not adult \n");
    return 0;
}