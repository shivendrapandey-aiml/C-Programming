#include<stdio.h>

int main() {
    
    int year;
   
    printf("Enter the year: ");
    
    scanf("%d",&year);

if( year % 400 == 0 || ( year % 4 == 0 && year % 100 != 0 ))
{
    printf("The entered year is a Leap year \n"); 
}
else{
        printf("The entered year is not a Leap year \n ");
    }
 
return 0;

}