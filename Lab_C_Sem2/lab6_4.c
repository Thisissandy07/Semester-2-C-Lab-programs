#include <stdio.h>

float calcFee(float fees[10]) {
    float total = 0;
    for (int i = 0; i < 10; i++) {
        total += fees[i];
    }
    return total;
}

float calcTotal(int manager, int senior, int assistant) {
    float managerSalary = 45000;
    float seniorSalary = 30000;
    float assistantSalary = 15000;

    float totalSalary = (manager * managerSalary) +
                        (senior * seniorSalary) +
                        (assistant * assistantSalary);
    return totalSalary;
}

float calcAdditional(float maintenance, float cashPrizes) {
    return maintenance + cashPrizes;
}

int main() {
    float fees[10];
    printf("Enter the fees paid by 10 children:\n");
    for (int i = 0; i < 10; i++) {
        printf("Child %d: ", i + 1);
        scanf("%f", &fees[i]);
    }

    float totalFee = calcFee(fees);

    int managers, senior, assistant;
    printf("Enter the number of Managers: ");
    scanf("%d", &managers);
    printf("Enter the number of Senior Caretakers: ");
    scanf("%d", &senior);
    printf("Enter the number of Assistant Caretakers: ");
    scanf("%d", &assistant);

    float salary = calcTotal(managers, senior, assistant);

    float maintenance, cashPrizes;
    printf("Enter maintenance expenses: ");
    scanf("%f", &maintenance);
    printf("Enter cash prizes for top-performing children: ");
    scanf("%f", &cashPrizes);

    float additional = calcAdditional(maintenance, cashPrizes);

    float totalExpenditure = salary + additional;
    float bal = totalFee - totalExpenditure;

    printf("Total fee collection: %.2f\n", totalFee);
    printf("Total salary expenditure: %.2f\n", salary);
    printf("Total additional expenses: %.2f\n", additional);
    printf("Final remaining balance: %.2f\n", bal);

    return 0;
}
