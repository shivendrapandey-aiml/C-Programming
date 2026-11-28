
#include <stdio.h>

int main()
{
    int n;
    int i = 2;

    printf("Enter the number: ");
    scanf("%d", &n);

    if(n <= 1)
    {
        printf("The given number is not prime");
    }
    else
    {
        do
        {
            if(n % i == 0)
            {
                break;
            }

            i++;

        } while(i < n);

        if(i == n)
        {
            printf("The given number is prime");
        }
        else
        {
            printf("The given number is not prime");
        }
    }

    return 0;
}
