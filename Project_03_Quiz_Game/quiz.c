
#include <stdio.h>

int main()
{
    int answer, score = 0;

    printf("\n===== QUIZ GAME =====\n");

    for(int i = 1; i <= 5; i++)
    {
        printf("\nQuestion %d:\n", i);

        switch(i)
        {
            case 1:
                printf("1. Which language is used for C programming?\n");
                printf("1. C\n2. HTML\n3. Python\n");
                break;

            case 2:
                printf("2. Which function prints output in C?\n");
                printf("1. scanf\n2. printf\n3. main\n");
                break;

            case 3:
                printf("3. Which symbol ends a statement in C?\n");
                printf("1. .\n2. ,\n3. ;\n");
                break;

            case 4:
                printf("4. Which loop runs at least once?\n");
                printf("1. for\n2. while\n3. do-while\n");
                break;

            case 5:
                printf("5. Which operator checks equality?\n");
                printf("1. =\n2. ==\n3. !=\n");
                break;
        }

        printf("Enter your answer: ");
        scanf("%d", &answer);

        if((i == 1 && answer == 1) ||
           (i == 2 && answer == 2) ||
           (i == 3 && answer == 3) ||
           (i == 4 && answer == 3) ||
           (i == 5 && answer == 2))
        {
            printf("Correct Answer!\n");
            score++;
        }
        else
        {
            printf("Wrong Answer!\n");
        }
    }

    printf("\n===== RESULT =====\n");
    printf("Your Score: %d/5\n", score);

    if(score >= 3)
        printf("Good Performance!\n");
    else
        printf("Keep Practicing!\n");

    return 0;
}
