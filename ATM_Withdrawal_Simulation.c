//Aarav singh,ERP_11731//
#include <stdio.h>

int main() {
    float balance = 1000.0f;
    float amount;

    printf("Current balance: %.2f\n", balance);
    printf("Enter withdrawal amount: ");
    scanf("%f", &amount);

    if (amount > 0) {
        if (amount <= balance) {
            balance -= amount;
            printf("Withdrawal successful.\n");
            printf("Updated balance: %.2f\n", balance);
        } else {
            printf("Insufficient balance.\n");
        }
    } else {
        printf("Invalid amount. Must be positive.\n");
    }

    return 0;
}
/*
Current balance: 1000.00
Enter withdrawal amount: 900
Withdrawal successful.
Updated balance: 100.00*/
/*
Current balance: 1000.00
Enter withdrawal amount: 1111
Insufficient balance.*/