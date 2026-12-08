// //WAP to check weather a number is palindrome or not ?
#include<stdio.h>
int main(){
    int num , rem , rev = 0 , original ;

    printf("Enter a number: ");
    scanf("%d",&num);

    original = num ;

    for(num ; num > 0 ; num = num / 10){
      rem = num % 10 ;
      rev = rev * 10 + rem ;
    }
    if(original==rev){
        printf("palindrome number");
    }
    else{
        printf("Not a palindrome number");
    }

    return 0;
}