#include<stdio.h>
int main() {
    int mathematics, physics, chemistry, total ;
    printf("Enter the marks of mathematics:");
    scanf("%d",&mathematics);
    printf("Enter the marks of physics:");
    scanf("%d",&physics);
    printf("Enter the marks of chemistry:");
    scanf("%d",&chemistry);

    total= mathematics + physics + chemistry ;
    printf("Total marks = %d\n", total);

    if(mathematics>=33 && physics>=33 && chemistry>=33 && total>=120) {
        printf("Congratulations you are passed \n");
    }
    else{
        printf(" Ohh! sad you are fail, better luck and hard work next time");
    }
    return 0;
}