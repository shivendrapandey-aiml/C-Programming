#include<stdio.h>
int main(){
    int marks[5];
    printf("The marks of 5 students are: \n");


    for( int i=0 ; i<5 ; i++){
        scanf("%d",&marks[i]);
    }

    for( int i = 0 ; i < 5 ; i++){
        printf("The address of marks of an student at index %d is %p\n", i , &marks[i]);
    }

    return 0;
}