#include <stdio.h>

int main()
{
    // which year is a leap year //
    int year;

    printf("Enter a year:");
     if (scanf("%d", &year) !=1){
    printf("The year you have enter is %d AD\n ", year);
    printf("Invalid input !!! ,pls enter a specific year  ");
      return 1;
     }
    else
     
    if (year % 4 == 0)
    {
        printf("The year is a leap year");
    }
    else
    {
        printf("The year is not a leap year ");
    }
   
   
   
   

     

    return 0;
}