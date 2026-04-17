#include <stdio.h>
#include <stdlib.h>

// Function prototypes
void checkBalance(float balance);
void depositBalance(float *balance);
void withdrawMoney(float *balance);
void printMenu();

int main() {
    printf("Welcome to SVC ATM\n");

    int choice;
    float balance = 10000.00;

    do {
        printMenu();
        printf("Enter your choice: ");
        scanf("%d", &choice);  // Fix: Removed the extra space after "%d"

        switch (choice) {
            case 1:
                checkBalance(balance);
                break;
            case 2:
                depositBalance(&balance);
                break;
            case 3:
                withdrawMoney(&balance);
                break;
            case 4:
                printf("Thank you for using our ATM. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

// Function to print the menu
void printMenu() {
    printf("\nATM Menu:\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Balance\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");
}

// Function to check balance
void checkBalance(float balance) {
    printf("Your current balance is: ₹%.2f\n", balance);
}

// Function to deposit money
void depositBalance(float *balance) {
    float amount;
    printf("Enter the amount you want to deposit: ₹");
    scanf("%f", &amount);

    if (amount > 0) {
        *balance += amount;
        printf("You have successfully deposited ₹%.2f\n", amount);
        printf("Your new balance is: ₹%.2f\n", *balance);
    } else {
        printf("Invalid amount! Please enter a positive number.\n");
    }
}

// Function to withdraw money
void withdrawMoney(float *balance) {
    float amount;
    printf("Enter the amount you want to withdraw: ₹");
    scanf("%f", &amount);

    if (amount > 0 && amount <= *balance) {
        *balance -= amount;
        printf("You have successfully withdrawn ₹%.2f\n", amount);
        printf("Your remaining balance is: ₹%.2f\n", *balance);
    } else if (amount > *balance) {
        printf("Insufficient balance. Your current balance is: ₹%.2f\n", *balance);
    } else {
        printf("Could not process, invalid amount.\n");
    }
}
