#include<stdio.h>

int main(){
    // Taking input form the user

    // 

int num,fib1=0,nextfib ,fib2=1 ,sum=0;
printf("Enter the number of terms :");
scanf("%d",&num);
printf("You have enter fn: %d\n", num);
//printf("fibonanic series : %d ,%d , ",fib1,fib2);

 for(int i=2; i<num ;i++){
    
         nextfib= fib1+fib2;
       // printf("%d ,",nextfib);
        fib1=fib2;// 1//
        fib2=nextfib; // 1
        
        if(i%2==0){
            sum+=nextfib;
        }
       
    }
    
   printf("Sum of Fibonacci numbers at even indexes up to %d terms: %d\n", num,sum);
 
 

    return 0;
}