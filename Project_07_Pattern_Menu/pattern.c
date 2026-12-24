
#include <stdio.h>

int main()
{
    int choice, n;

    printf("\n===== PATTERN MENU =====\n");
    printf("1. Triangle\n");
    printf("2. Pyramid\n");
    printf("3. Square\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter size: ");
    scanf("%d", &n);

    if(n <= 0 || n > 20)
    {
        printf("Invalid Size!\n");
        return 0;
    }

    switch(choice)
    {
        case 1:
            for(int i = 1; i <= n; i++)
            {
                for(int j = 1; j <= i; j++)
                    printf("* ");

                printf("\n");
            }
            break;

        case 2:
            for(int i = 1; i <= n; i++)
            {
                for(int j = 1; j <= n-i; j++)
                    printf(" ");

                for(int j = 1; j <= 2*i-1; j++)
                    printf("*");

                printf("\n");
            }
            break;

        case 3:
            for(int i = 1; i <= n; i++)
            {
                for(int j = 1; j <= n; j++)
                    printf("* ");

                printf("\n");
            }
            break;

        default:
            printf("Invalid Choice!\n");
    }

    return 0;
}
