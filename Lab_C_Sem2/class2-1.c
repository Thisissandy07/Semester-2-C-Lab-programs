#include <stdio.h>

#define NUM_HOUSES 6

/* display all units stored in the array */
void displayUnits(const int units[], int n)
{
    int i;
    printf("Units consumed by each house:\n");
    for (i = 0; i < n; ++i)
        printf("House %d: %d\n", i + 1, units[i]);
}

/* compute and return the average consumption */
double averageUnits(const int units[], int n)
{
    int i;
    int sum = 0;
    for (i = 0; i < n; ++i)
        sum += units[i];
    return n > 0 ? (double)sum / n : 0.0;
}

/* count how many houses consume more than 200 units */
int countAbove200(const int units[], int n)
{
    int i, count = 0;
    for (i = 0; i < n; ++i)
        if (units[i] > 200)
            ++count;
    return count;
}

int main(void)
{
    /* sample data – replace with scanf() if you want user input */
    int consumption[NUM_HOUSES] = { 180, 220, 195, 305, 210, 175 };
    displayUnits(consumption, NUM_HOUSES);

    printf("Average units consumed: %.2f\n",
           averageUnits(consumption, NUM_HOUSES));

    printf("Houses consuming more than 200 units: %d\n",
           countAbove200(consumption, NUM_HOUSES));

    return 0;
}