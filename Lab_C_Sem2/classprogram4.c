#include <stdio.h>

int main(void)
{
    int nums[6];
    int i;
    int evens = 0, odds = 0;

    printf("Enter 6 integers:\n");
    for (i = 0; i < 6; i++) {
        printf("Number %d: ", i + 1);
        if (scanf("%d", &nums[i]) != 1) {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
        if (nums[i] % 2 == 0)
            evens++;
        else
            odds++;
    }

    printf("\nResults:\n");
    printf("Even numbers: %d\n", evens);
    printf("Odd numbers : %d\n", odds);

    return 0;
}