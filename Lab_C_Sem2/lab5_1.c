
#include <stdio.h>
int main(void)
{
    double expenses[7];
    double total = 0.0;
    int i, count_over_1000 = 0;
    printf("Enter expenses for 7 days:\n");
    for (i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        if (scanf("%lf", &expenses[i]) != 1)
            return 1;
        total += expenses[i];
        if (expenses[i] > 1000.0)
            count_over_1000++;
    }
    printf("Total expenses: %.2f\n", total);
    printf("Days > 1000: %d\n", count_over_1000);
    return 0;
}
