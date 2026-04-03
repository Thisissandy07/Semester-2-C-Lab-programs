#include <stdio.h>
void main() 
{
    int initial_balance, deposit, withdraw, final_balance;
    printf("Enter the initial balance: ");
    scanf("%d", &initial_balance);
    printf("Enter the deposit amount: ");
    scanf("%d", &deposit);
    printf("Enter the withdraw amount: ");
    scanf("%d", &withdraw);
    final_balance = initial_balance + deposit - withdraw;
    printf("\n");
    printf("Account Transaction Summary:\n");
    printf("The initial balance is: %d\n", initial_balance);
    printf("The deposit amount is: %d\n", deposit);
    printf("The withdraw amount is: %d\n", withdraw);
    printf("The final balance is: %d", final_balance);

}