//WAP to print multiplication table of a given number n.

#include<stdio.h>
int main(){
    int n,i;
    scanf("%d",&n);

    for(i = 1 ; i <= 10; i++ ){
        printf(" %d\n",n*i);
    }
    return 0;
 
}

// #include<stdio.h>
// int main(){
//     int n,i;
//     scanf("%d\n",&n);

//     for(i = 1 ; i <= 10; i++ ){
//         printf("%d %c %d %c %d\n",n,'*',i,'=',n*i);
//     }
//     return 0;

// }
