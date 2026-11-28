#include<stdio.h>
int main(){
 int a,b,c,d;

 printf("Enter the value of a,b,c,d: ");
 scanf("%d%d%d%d",&a,&b,&c,&d);

 if( a>=b && a>=c && a>=d){
    printf("The entered value of a is the greatest: %d\n",a);
 }
 else if ( b>=a && b>=c && b>=d){
    printf("The entered value of b is the greatest: %d\n",b);
 }
 else if ( c>=a && c>=b && c>=d ){
    printf("The entered value of c is the greatest: %d\n",c);
    }
 else if ( d>=a && d>=b && d>=c){
    printf("The entered value of d is the greatest: %d\n",d);
 }
 return 0;
}