#include <stdio.h>
int main(void)
{
    int units[5];
    int i;
    int total = 0;
    int count_over_300 = 0;
    printf("Enter units consumed for 5 houses:\n");
    for (i = 0; i < 5; i++) {
        if (scanf("%d", &units[i]) != 1) {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
        total += units[i];
        if (units[i] > 300)
            count_over_300++;
    }
    printf("Total units consumed   : %d\n", total);
    printf("Average units per house: %.2f\n", total / 5.0);
    printf("Houses > 300 units     : %d\n", count_over_300);
    return 0;
}
