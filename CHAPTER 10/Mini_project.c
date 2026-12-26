
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user, computer;

    // Generating a random number using current time
    srand(time(0));

    printf("===== SNAKE WATER GUN GAME =====\n\n");

    // Taking user's choice
    printf("Choose your option:\n");
    printf("0. Snake\n");
    printf("1. Water\n");
    printf("2. Gun\n");

    printf("\nEnter your choice: ");
    scanf("%d", &user);

    // Checking whether user's choice is valid
    if (user < 0 || user > 2)
    {
        printf("Invalid choice! Please enter 0, 1 or 2.\n");
        return 0;
    }

    // Generating computer's random choice (0, 1 or 2)
    computer = rand() % 3;

    // Displaying user's choice
    printf("\nYou chose: ");

    if (user == 0)
        printf("Snake\n");
    else if (user == 1)
        printf("Water\n");
    else
        printf("Gun\n");

    // Displaying computer's choice
    printf("Computer chose: ");

    if (computer == 0)
        printf("Snake\n");
    else if (computer == 1)
        printf("Water\n");
    else
        printf("Gun\n");

    // Determining the winner
    if (user == computer)
    {
        printf("\nIt's a DRAW!\n");
    }

    else if ((user == 0 && computer == 1) ||
             (user == 1 && computer == 2) ||
             (user == 2 && computer == 0))
    {
        printf("\nCongratulations! You WON!\n");
    }

    else
    {
        printf("\nComputer WON! Better luck next time.\n");
    }

    return 0;
}
