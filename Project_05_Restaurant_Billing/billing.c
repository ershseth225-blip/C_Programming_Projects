
#include <stdio.h>

int main()
{
    int choice, quantity;
    float total = 0, price;

    printf("\n===== RESTAURANT MENU =====\n");

    for(int i = 1; i <= 10; i++)
    {
        printf("\n1. Pizza       - Rs. 150\n");
        printf("2. Burger      - Rs. 80\n");
        printf("3. Sandwich    - Rs. 60\n");
        printf("4. Cold Drink  - Rs. 40\n");
        printf("5. Generate Bill\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 5)
            break;

        switch(choice)
        {
            case 1: price = 150; break;
            case 2: price = 80; break;
            case 3: price = 60; break;
            case 4: price = 40; break;

            default:
                printf("Invalid Choice!\n");
                continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if(quantity > 0)
        {
            total += price * quantity;
            printf("Item added successfully!\n");
        }
        else
        {
            printf("Invalid Quantity!\n");
        }
    }

    printf("\n===== FINAL BILL =====\n");
    printf("Total Amount: Rs. %.2f\n", total);
    printf("Thank You!\n");

    return 0;
}
