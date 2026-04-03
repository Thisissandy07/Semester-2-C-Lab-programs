#include <stdio.h>
void main(){
    int id;
    float basic, hra, da, gross;
    printf("Enter employee id: ");
    scanf("%d", &id);
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    hra= (0.2)*basic;
    printf("HRA: %f\n",hra);
    da= (0.15)*basic;
    printf("DA: %f\n",da);
    gross= basic+hra+da;
    printf("Gross salary is: %f\n", gross);
}