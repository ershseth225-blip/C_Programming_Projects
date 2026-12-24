
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int secret, guess;
    int found = 0;

    srand(time(0));
    secret = rand() % 100 + 1;

    printf("Guess a number between 1 and 100\n");

    for(int i = 1; i <= 5; i++)
    {
        printf("Attempt %d: ", i);
        scanf("%d", &guess);

        if(guess == secret)
        {
            printf("Congratulations! You Won.\n");
            found = 1;
            break;
        }
        else if(guess > secret)
        {
            printf("Too High!\n");
        }
        else
        {
            printf("Too Low!\n");
        }
    }

    if(found == 0)
    {
        printf("Game Over!\n");
        printf("Correct number was %d\n", secret);
    }

    return 0;
}
