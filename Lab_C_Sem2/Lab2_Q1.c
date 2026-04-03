#include <stdio.h>
void main() 
{
    float rollno, tutionfee, percentage,scholarship, netfee;
    printf("Enter the roll number: ");
    scanf("%f", &rollno);
    printf("Enter the percentage: ");
    scanf("%f", &percentage);
    printf("Enter the tution fee: ");
    scanf("%f", &tutionfee);
    if (percentage >= 90) 
    {
        scholarship = 1 * tutionfee;
    } 
    else if (percentage >= 80) 
    {
        scholarship = 0.75 * tutionfee;
    } 
    else if (percentage >= 70) 
    {
        scholarship = 0.5 * tutionfee;  
    } 
    else if  (percentage >= 60) 
    {
        scholarship = 0.25 * tutionfee;
    } 
    else
    {
        scholarship = 0;
    }
    netfee = tutionfee - scholarship;
    printf("Net fee: %.2f\n", netfee);

}