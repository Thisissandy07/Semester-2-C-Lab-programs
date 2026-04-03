#include <stdio.h>
float calculateIncome(float regFee, float sponsorship, float stallRent) {
    float totalIncome = (regFee * 15) + sponsorship + stallRent;
    return totalIncome;}
float calculateVolunteerExpense(int numVolunteers) {
    return numVolunteers * 200;}
float calculateTotalExpense(float stageSetup, float guestPayment, float marketingExpense, int numVolunteers) {
    float totalExpense = stageSetup + guestPayment + marketingExpense + calculateVolunteerExpense(numVolunteers);
    return totalExpense;}
float calculateProfitOrLoss(float totalIncome, float totalExpense) {
    return totalIncome - totalExpense;}
int main() {
    float regFee, sponsorship, stallRent, stageSetup, guestPayment, marketingExpense;
    int numVolunteers;
    printf("Enter registration fee per participant: ");
    scanf("%f", &regFee);
    printf("Enter sponsorship amount: ");
    scanf("%f", &sponsorship);
    printf("Enter stall rent amount: ");
    scanf("%f", &stallRent);
    printf("Enter number of volunteers: ");
    scanf("%d", &numVolunteers);
    printf("Enter stage setup expense: ");
    scanf("%f", &stageSetup);
    printf("Enter guest payment expense: ");
    scanf("%f", &guestPayment);
    printf("Enter marketing expense: ");
    scanf("%f", &marketingExpense);
    float totalIncome = calculateIncome(regFee, sponsorship, stallRent);
    float totalExpense = calculateTotalExpense(stageSetup, guestPayment, marketingExpense, numVolunteers);
    float profitOrLoss = calculateProfitOrLoss(totalIncome, totalExpense);
    printf("Total Income: %.2f\n", totalIncome);
    printf("Total Expense: %.2f\n", totalExpense);
    printf("Profit or Loss: %.2f\n", profitOrLoss);

    return 0;
}