#include <stdio.h>

float calc_hra(float basic)
{ return basic * 0.20f;}
float calc_da(float basic)
{return basic * 0.10f;}
float calc_gross(float basic, float hra, float da)
{return basic + hra + da;
}float calc_tax(float gross)
{return gross * 0.05f;}
float net(float gross, float tax)
{return gross - tax;}
int main(void)
{
    float basic;

    printf("Enter basic salary: ");
    if (scanf("%f", &basic) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    float hra   = calc_hra(basic);
    float da    = calc_da(basic);
    float gross = calc_gross(basic, hra, da);
    float tax   = calc_tax(gross);
    float nsal  = net(gross, tax);

    printf("Gross salary : %.2f\n", gross);
    printf("Tax          : %.2f\n", tax);
    printf("Net salary   : %.2f\n", nsal);

    return 0;
}