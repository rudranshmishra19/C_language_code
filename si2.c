#include <stdio.h>

int main() {
    double principal, rate, time, simpleInterest;

    // Input principal amount, rate, and time period
    printf("Enter the principal amount: ");
    if (scanf("%lf", &principal) != 1) {
        printf("Invalid input for principal.\n");
        return 1;
    }

    printf("Enter the rate of interest (in percentage): ");
    if (scanf("%lf", &rate) != 1) {
        printf("Invalid input for rate.\n");
        return 1;
    }

    printf("Enter the time period (in years): ");
    if (scanf("%lf", &time) != 1) {
        printf("Invalid input for time.\n");
        return 1;
    }

    // Handle the case where principal, rate, or time is 0
    if (principal == 0 || rate == 0 || time == 0) {
        printf("Invalid input: Principal, rate, or time cannot be 0.\n");
        return 1;
    }

    // Calculate simple interest
    simpleInterest = (principal * rate * time) / 100.0;

    // Display the result
    printf("Simple Interest = %.2f\n", simpleInterest);

    return 0;
}
