#include <stdio.h>
float calculateAverageStock(int *stock, int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += *(stock + i);
    }
    return (float)total / size;
}
int main() {
    int bookStock[5];
    printf("Enter the stock of 5 books:\n");
    for (int i = 0; i < 5; i++) {
        printf("Book %d: ", i + 1);
        scanf("%d", &bookStock[i]);
    }

    float average = calculateAverageStock(bookStock, 5);
    printf("Average stock of books: %.2f\n", average);
    return 0;
}