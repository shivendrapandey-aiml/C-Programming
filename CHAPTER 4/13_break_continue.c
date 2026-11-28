#include<stdio.h>
int main(){

    for( int i=0 ; i<15 ; i++){
        if(i==5){
            //break; // Exit the loop now!
            continue;// skip this Iteration now 
            //It means it will not print 5 and continue with giving output with 6 
        }
        printf(" i is %d\n",i);

    }
    printf("For loop is done!");
   
    return 0;
}