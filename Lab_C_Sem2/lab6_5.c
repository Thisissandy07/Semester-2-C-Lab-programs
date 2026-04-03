#include <stdio.h>
int getRate(int type);
int calculateBill(int *hours, int rate, int n);
void displayBills(int *hours, int rate, int n);

int main() {
    int n, type, hourlyRate;
    
    printf("--- Smart Parking Management System ---\n");
    printf("Enter the number of vehicles: ");
    scanf("%d", &n);
    int hoursArray[n];
    int *ptr[n];

    printf("\nVehicle Types:\n1. Bike (rs. 20/hr)\n2. Car (rs. 40/hr)\n3. SUV (rs. 60/hr)\n");
    for (int i = 0; i < n; i++) {
    printf("Select Vehicle Type (1-3): ");
    scanf("%d", &type);

    
    hourlyRate = getRate(type);
        printf("Enter hours parked for vehicle %d: ", i + 1);
        scanf("%d", &hoursArray[i]);
        ptr[i] = &hoursArray[i]; 
    }

    printf("\n--- Detailed Billing ---\n");
    displayBills(hoursArray, hourlyRate, n);

    
    int totalRevenue = calculateBill(hoursArray, hourlyRate, n);
    printf("--------------------------\n");
    printf("Total Parking Revenue: rs. %d\n", totalRevenue);
    printf("--------------------------\n");

    return 0;
}


int getRate(int type) {
    switch(type) {
        case 1: return 20;
        case 2: return 40;
        case 3: return 60;
        default: 
            printf("Invalid type! Defaulting to ₹20.\n");
            return 20;
    }
}


int calculateBill(int *hours, int rate, int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += (*(hours + i) * rate); 
    }
    return total;
}


void displayBills(int *hours, int rate, int n) {
    for (int i = 0; i < n; i++) {
        int fee = *(hours + i) * rate;
        printf("Vehicle %d (%d hrs): rs. %d\n", i + 1, *(hours + i), fee);
    }
}