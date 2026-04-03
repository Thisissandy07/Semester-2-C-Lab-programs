#include<stdio.h>
void main()
{
    int vehicle, hours;
    float amount,discount;
    printf("Enter the type of vehicle (1 for two wheeler, 2 for car, 3 for bus): ");
    scanf("%d", &vehicle);
    printf("Enter the number of hours: ");
    scanf("%d", &hours);
    switch(vehicle)
    {
        case 1:
            amount = hours * 10;
            break;
        case 2:
            amount = hours * 30;
            break;
        case 3:
            amount = hours * 50;
            break;
        default:
            printf("Invalid vehicle type\n");
            return;
    
    }
    if (hours > 5)
    {
        discount = 0.1 * amount;
        amount = amount - discount;
    }
    printf("Total parking fee: %.2f\n", amount);
}