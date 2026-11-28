#include<stdio.h>
int main(){
    if(1){
        printf("this will be executed \n");
    }
    if(24534){
        printf("this will also be executed \n");
    }
    if(24.6){
        printf("this will also be executed \n");
    }
    if(0){
        printf("this will not be executed \n"); //if we give condition under if (0) will not execute
    }
    return 0;
}