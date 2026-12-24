
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user, computer;

    srand(time(0));

    printf("\n===== STONE PAPER SCISSORS =====\n");
    printf("1. Stone\n2. Paper\n3. Scissors\n");

    for(int i = 1; i <= 3; i++)
    {
        printf("\nRound %d\n", i);
        printf("Enter your choice: ");
        scanf("%d", &user);

        if(user < 1 || user > 3)
        {
            printf("Invalid Choice! Try again.\n");
            i--;
            continue;
        }

        computer = rand() % 3 + 1;

        printf("Computer chose: ");

        switch(computer)
        {
            case 1: printf("Stone\n"); break;
            case 2: printf("Paper\n"); break;
            case 3: printf("Scissors\n"); break;
        }

        if(user == computer)
            printf("It's a Draw!\n");
        else if((user == 1 && computer == 3) ||
                (user == 2 && computer == 1) ||
                (user == 3 && computer == 2))
            printf("You Win!\n");
        else
            printf("Computer Wins!\n");
    }

    return 0;
}
