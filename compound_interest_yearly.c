#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time, totalAmount = 0;
    int timesPerYear;

    printf("Enter the annual investment amount: ");
    scanf("%lf", &principal);
    printf("Enter the annual interest rate (as a percentage): ");
    scanf("%lf", &rate);
    printf("Enter the duration of the investment (in years): ");
    scanf("%lf", &time);
    printf("Enter the number of times interest is compounded per year: ");
    scanf("%d", &timesPerYear);

    rate = rate / 100.0; // Convert percentage to decimal

    // Calculate future value with annual contributions
    for (int i = 1; i <= time; i++) {
        totalAmount = (totalAmount + principal) * pow(1 + (rate / timesPerYear), timesPerYear);
    }

    printf("The future value of the investment with annual contributions is: %.2lf\n", totalAmount);

    return 0;
}
