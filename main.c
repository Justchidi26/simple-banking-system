#include <stdio.h>
#include <limits.h>
#include <float.h>   

#define MAX_WITHDRAWAL_LIMIT 10000
#define MIN_BALANCE 0


int main(void) {
    int choice;           
    int accountNumber = 12345; 
    double balance = 0.0;  
    double amount;       

    while (1) {
        printf("\n====== Mini Banking System ======\n");
        printf("Account Number: %d\n", accountNumber);
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Exiting.\n");
            break;
        }

        if (choice == 1) { 
            printf("Enter deposit amount: ");
            scanf("%lf", &amount);
            if (amount <= 0) {
                printf("Error: Deposit must be positive.\n");
            } else {
                balance += amount;
                printf("Successfully deposited %.2lf\n", amount);
            }

        } else if (choice == 2) {
            // Withdraw
            printf("Enter withdrawal amount: ");
            scanf("%lf", &amount);
            if (amount > balance) {
                printf("Error: Insufficient balance.\n");
            } else if (amount > MAX_WITHDRAWAL_LIMIT) {
                printf("Error: Amount exceeds max withdrawal limit of %d.\n", MAX_WITHDRAWAL_LIMIT);
            } else {
                balance -= amount;
                printf("Successfully withdrew %.2lf\n", amount);
            }

        } else if (choice == 3) {
            printf("Your current balance is: %.2lf\n", balance);

        } else if (choice == 4) {
            printf("Thank you for using Mini Banking System!\n");
            break;

        } else {
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}