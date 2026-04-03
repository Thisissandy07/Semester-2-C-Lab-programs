#include <stdio.h>

int main()
{
    int marks[10];
    int i;
    int total = 0;
    int highest = -1;
    int count_above_75 = 0;

    printf("Enter marks for 10 students (0 - 100):\n");
    for (i = 0; i < 10; i++) {
        printf("Student %d: ", i + 1);
        if (scanf("%d", &marks[i]) != 1) {
            fprintf(stderr, "Invalid input.\n");
            ;
        }
        if (marks[i] < 0 || marks[i] > 100) {
            fprintf(stderr, "Marks must be between 0 and 100.\n");
            ;
        }

        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] > 75) {
            count_above_75++;
        }
    }

    printf("\nResults:\n");
    printf("Total marks       : %d\n", total);
    printf("Average marks     : %.2f\n", total / 10.0);
    printf("Highest mark      : %d\n", highest);
    printf("Students > 75     : %d\n", count_above_75);

   ;
}