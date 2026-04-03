#include <stdio.h>

int main(void)
{
    int nums[5];
    int i;

    printf("Enter 5 numbers:\n");
    for (i = 0; i < 5; i++) {
        printf("Number %d: ", i + 1);
        if (scanf("%d", &nums[i]) != 1) {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
    }

    printf("\nNumbers in reverse order:\n");
    for (i = 4; i >= 0; i--) {
        printf("%d\n", nums[i]);
    }
    return 0;
}