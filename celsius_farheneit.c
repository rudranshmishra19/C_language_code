#include<stdio.h>

int main(){

    // Celsius to fahrenheit 
    float c =0;
    
    // formula ==(0°C × 9/5) + 32 = 32°F
        printf("Enter the value of celcuis \n");
        scanf("%f",&c );
        printf("The value of celuis in farhenit is %.2f\n ",(c *9/5)+32);
   // fahrenheit to Celsius 
   // formula ==== (98.6°F − 32) × 5/9 = 37°C
 
     float far =0;
     printf("Enter the value of fahrenheit  \n");
     scanf("%f",&far);
     printf("The conversion of fahrenheit to Celsius is %.2f \n",(far-32)*5/9 );



    
    return 0;
}