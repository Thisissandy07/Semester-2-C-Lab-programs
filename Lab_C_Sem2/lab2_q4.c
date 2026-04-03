#include <stdio.h>
void main()
{
    float age, income, loan, requested_loan, credit_score,interest;
    printf("Enter your age, annual income, loan amount, requested loan amount, and credit score: ");
    scanf("%f %f %f %f %f", &age, &income, &loan, &requested_loan, &credit_score);
    if (age>21 && income>30000)
    {
        if(credit_score>750)
        {
            interest = loan * 0.08;
        }  
        
        else if(credit_score<750 && credit_score>=650)
        {
            interest = loan * 0.1;
        }
        else 
        {
            printf("Loan denied");
        
        }
    }
    else
    {
        printf("Loan denied");
    }
    printf("Interest on the loan: %.2f\n", interest);


}