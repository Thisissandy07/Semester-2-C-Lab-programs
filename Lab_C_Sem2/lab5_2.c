#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *arr;
    int n, i;
    int evens = 0, odds = 0;
    printf("Enter the number of integers: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    arr = malloc(sizeof(int) * n);
    if (arr == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter integer %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return 1;
        }
        if (arr[i] % 2 == 0)
            evens++;
        else
            odds++;
    }

    printf("Even numbers: %d\n", evens);
    printf("Odd numbers : %d\n", odds);

    free(arr);
    return 1;
}
