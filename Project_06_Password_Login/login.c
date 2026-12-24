
#include <stdio.h>
#include <string.h>

int main()
{
    char password[20];
    char correctPassword[] = "admin123";
    int login = 0;

    printf("\n===== LOGIN SYSTEM =====\n");

    for(int i = 1; i <= 3; i++)
    {
        printf("\nEnter Password: ");
        scanf("%19s", password);

        if(strcmp(password, correctPassword) == 0)
        {
            printf("\nLogin Successful!\n");
            login = 1;
            break;
        }
        else
        {
            printf("Incorrect Password!\n");
            printf("Attempts Remaining: %d\n", 3 - i);
        }
    }

    if(login == 0)
    {
        printf("\nAccess Denied!\n");
        printf("Maximum Attempts Reached.\n");
    }
    else
    {
        printf("\nWelcome to the System!\n");
    }

    return 0;
}
