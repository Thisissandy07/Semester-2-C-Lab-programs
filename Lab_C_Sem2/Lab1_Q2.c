#include <stdio.h>
void main(){
    float units, cost;
    printf("Enter the number of units consumed:\n ");
    scanf("%f", &units);
    printf("Enter the cost per unit:\n ");
    scanf("%f",&cost);
    printf("Electricity bill details\n");
    printf("------------------------\n");
    printf("The total no of units consumed: %f\n", units);
    printf("The cost per unit: %f\n", cost);
    printf("The total cost: %f",units*cost);
}