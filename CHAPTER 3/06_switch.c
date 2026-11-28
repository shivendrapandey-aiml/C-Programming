#include<stdio.h>
int main(){
    int a=6;
    printf("enter the a: ");
    scanf("%d",&a);

    switch(a){
        case 1: printf("you entered the number 1");
                break;
        case 2: printf("you entered the number 2");
                break;
        case 3: printf("you entered the number 3");
                break;
        case 4:printf("you entered the number 4");
                break;
    }
    return 0;
}