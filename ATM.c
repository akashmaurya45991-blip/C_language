#include <stdio.h>

int main()
{
    int pin = 1234;
    int enteredPin;
    int choice;
    float balance = 5000;
    float amount;

    printf("================================\n");
    printf("      WELCOME TO ATM\n");
    printf("================================\n");

    printf("Enter your ATM PIN: ");
    scanf("%d", &enteredPin);

    if (enteredPin != pin)
    {
        printf("\nWrong PIN! Access Denied.\n");
        return 0;
    }

    printf("\nLogin Successful!\n");

    do
    {
        printf("\n========== ATM MENU ==========\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nYour Balance: Rs. %.2f\n", balance);
                break;

            case 2:
                printf("\nEnter deposit amount: ");
                scanf("%f", &amount);

                if (amount > 0)
                {
                    balance += amount;
                    printf("Money Deposited Successfully!\n");
                    printf("New Balance: Rs. %.2f\n", balance);
                }
                else
                {
                    printf("Invalid Amount!\n");
                }
                break;

            case 3:
                printf("\nEnter withdrawal amount: ");
                scanf("%f", &amount);

                if (amount <= 0)
                {
                    printf("Invalid Amount!\n");
                }
                else if (amount <= balance)
                {
                    balance -= amount;
                    printf("Please Collect Your Cash.\n");
                    printf("Remaining Balance: Rs. %.2f\n", balance);
                }
                else
                {
                    printf("Insufficient Balance!\n");
                }
                break;

            case 4:
                printf("\nThank You for Using ATM!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 4);

    return 0;
}