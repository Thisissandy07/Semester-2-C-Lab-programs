#include <stdio.h>
int main() {
    int seats[5][4];
    int booked = 0, available = 0;
    printf("Seat Availability Matrix:\n");
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 4; j++) {
            printf("Enter seat status for row %d, column %d (1 for booked, 0 for available): ", i + 1, j + 1);
            scanf("%d", &seats[i][j]);
            
            if(seats[i][j] == 1)
                booked++;
            else
                available++;
        }
        printf("\n"); }
    printf("\nTotal Booked Seats = %d\n", booked);
    printf("Total Available Seats = %d\n", available);
    return 0;
}