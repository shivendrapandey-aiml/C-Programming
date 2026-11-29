#include<stdio.h>

//Function prototype
int sum( int , int );

//Function definition
int sum( int x , int y ){   // Here x and y are parameters
    return x+y;
}

int main(){
    int a = 1;
    int b = 2;
    int c = sum(a,b); //Function call and Here a and b are arguments 
    printf("The sum is: %d\n",c);

    int a1 = 12;
    int b2 = 23;
    int c1 = sum(a1,b2); //Function call
    printf("The sum is: %d\n",c1);

    return 0;

}



