//reverse a number useing all types of loops.

#include<stdio.h>
int main(){
  int num , rem , rev = 0 ;

  printf("Enter a number: ");
  scanf("%d",&num);

  for( ; num > 0 ; num = num /10 ){
    rem = num % 10 ;
    rev = rev * 10 + rem ;
 }

// do{
//     rem = num % 10 ;
//     rev = rev * 10 + rem ;
//     num = num / 10 ;
// }while(num > 0);

// while(num>0){
//     rem = num % 10 ;
//     rev = rev * 10 + rem ;
//     num = num / 10 ;
// }
 
 printf("%d\n",rev);

  return 0;
}