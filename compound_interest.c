#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time, compoundinterest, timesnumber;

    printf("Enter the principal amount: ");
    scanf("%lf", &principal);
    printf("Enter the rate of interest: ");
    scanf("%lf", &rate);
    printf("Enter the duration of the loan amount (in years): ");
    scanf("%lf", &time);
    printf("Enter the number of times interest is applied per time period: ");
    scanf("%lf", &timesnumber);

    compoundinterest = principal * (pow(1 + (rate / timesnumber), timesnumber * time) - 1);

    printf("The compound interest is %lf\n", compoundinterest);

    return 0;
}
