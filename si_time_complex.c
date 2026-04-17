#include <stdio.h>
#include <time.h>

int main() {
   clock_t  start_time ,end_time;
   double cpu_time_used;
   start_time =clock();

    double principal, rate, time, simpleInterest;

    // Input principal amount, rate, and time period
    printf("Enter the principal amount: ");
    if(scanf("%lf", &principal) !=1){
     printf("Invalid input for pricipal.\n");
      return 1;
    }

    printf("Enter the rate of interest (in percentage): ");
    if ( scanf("%lf", &rate) !=1){
         printf("invaid input for  rate of interest ");
         return 1;
    }

    printf("Enter the time period (in years): ");
     if (scanf("%lf", &time) !=1){
         printf("Invalid input for the time period");
         return 1;
     }

     for (int i = 0 ;i<1000000;i++){

     }
    end_time= clock();
    // Calculate simple interest
     if (simpleInterest = (principal ==0* rate==0 * time==0) / 100.0){
        printf(" ERROR ! Invalid input  , the values can't be zero ,secs...... ");
       return 1;
     }

    // Display the result
    printf("Simple Interest = %.2f\n", simpleInterest);
    cpu_time_used=((double)(end_time-start_time))/CLOCKS_PER_SEC;

   printf("The program terminated in %d secs ", cpu_time_used);
    return 0;
}
