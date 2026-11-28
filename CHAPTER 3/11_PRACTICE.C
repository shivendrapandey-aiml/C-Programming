//wap a program to determine weather the given character is uppercase of lowercase.
#include<stdio.h>
int main(){
char ch;

printf("Enter the character:");
scanf("%c",&ch);

if( ch >= 'a' && ch <= 'z' ){
    printf("The entered character is lowercase.\n");
}
else if( ch >= 'A' && ch <= 'Z') {
    printf("The entered character is uppercase. \n");
}
else{
    printf("The entered character is neither uppercase nor lowercase. \n");
}
return 0;
}