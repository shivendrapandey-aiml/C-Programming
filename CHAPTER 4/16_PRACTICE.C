// WAP to print sum of first ten natural numbers using while loop 
#include<stdio.h>
int main(){
    int i=1;
    int sum=0;

    while(i<=10){
        sum = sum + i ; 
        i++ ;
    }
    printf("sum is %d",sum);

    return 0;
}

/*
While loop
Condition first
Pehle condition check hoti hai, phir statements execute hoti hain.


Do-while loop
Execution first
Pehle statements execute hoti hain, phir condition check hoti hai.
*/

// using do while loop 
// #include<stdio.h>
// int main(){
//     int i=1;
//     int sum=0;

//     do{
//         sum = sum  + i ;
//         i++;
//      }
//     while(i<=10);

//        printf("Sum is: %d\n",sum);

//     return 0;
// }

//using for loop
// #include<stdio.h>
// int main(){
//     int i = 1;
//     int sum = 0;

//     for(i ; i<=10 ; i++ ){
//         sum = sum + i ;
        
//     }
//     printf("sum is: %d\n",sum);
//     return 0;
// }