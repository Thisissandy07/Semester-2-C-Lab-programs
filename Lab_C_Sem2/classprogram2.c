#include <stdio.h>

int main(void)
{
    int units[8];
    int i;
    int total = 0;
    int max_units = -1;
    int count_over_400 = 0;

    printf("Enter electricity units for 8 houses:\n");
    for (i = 0; i < 8; i++) {
        printf("House %d: ", i + 1);
        if (scanf("%d", &units[i]) != 1) {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }

        total += units[i];
        if (units[i] > max_units) {
            max_units = units[i];
        }
        if (units[i] > 400) {
            count_over_400++;
        }
    }

    printf("\nReport:\n");
    printf("Total consumption : %d\n", total);
    printf("Maximum units     : %d\n", max_units);
    printf("Houses > 400 units: %d\n", count_over_400);

    return 0;
}