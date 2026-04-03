#include <stdio.h>

int main(){
    float dist, mileage, cost, fuel, total;
    printf("Enter distance traveled (km): ");
    scanf("%f",&dist);
    printf("Enter vehicle mileage (km/l): ");
    scanf("%f",&mileage);
    printf("Enter fuel cost per liter: ");
    scanf("%f",&cost);
    fuel = dist/mileage;
    total = fuel*cost;
    printf("Trip Fuel Expense Details\n");
    printf("----------------\n");
    printf("Fuel required (liters): %.2f\n",fuel);
    printf("Total Fuel Cost:        %.2f\n",total);
}