//PROJECT- NUMBER GUESSING GAME 
#include<stdio.h>
int main(){
    int secret = 21 ;
    int guess ;
    int count = 0 ;

    printf("Welcome to the number guessing game \n");
    
    do{
        printf("\n Enter your guess: ");
        scanf("%d",&guess);

        count++; //count=count+1

        if( guess > secret ){
            printf("Too high! Try Again. \n");
        }
        else if( guess < secret ){
            printf("Too Low! Try Again. \n");
        }
        else{
            printf("Congratulations! you guessed it correctly. \n");
            printf("Total number of guesses: %d\n",count);
        }
    }
        while( guess != secret);

        return 0;

    }



