#include <stdio.h>
void main()
{
    int options;
    float balance = 50000.0, withdraw, deposit;
    printf("Welcome to the ATM Machine\n");
    printf("1. Check Balance\n");
    printf("2. Withdraw Money\n");
    printf("3. Deposit Money\n");
    printf("Enter your option: ");
    scanf("%d", &options);
    switch (options)
    {
        case 1:
            printf("Your balance is: %.2f\n", balance);
            break;
        case 2:
            printf("Enter the amount to withdraw: ");
            scanf("%f", &withdraw);
            if (withdraw > balance) 
            {printf("Insufficient balance!\n");} 
            else 
            {balance -= withdraw;
                printf("You have withdrawn: %.2f\n", withdraw);
                printf("Your new balance is: %.2f\n", balance); }
            break;
        case 3:
            printf("Enter the amount to deposit: ");
            scanf("%f", &deposit);
            balance += deposit;
            printf("You have deposited: %.2f\n", deposit);
            printf("Your new balance is: %.2f\n", balance);
            break;
        default:
            printf("Invalid option! Please try again.\n");
    }

}