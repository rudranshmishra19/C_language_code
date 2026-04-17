#include<stdio.h>

int main(){
    int n , factorial =1 , i=0; 
    printf("Enter the value of n \n");
    scanf("%d",&n);
    for ( i=1 ; i<=n; i++){
       // printf("calculating factorial (%d)\n ", factorial);
        factorial *=i;
        // a*=2
        //a=a*2
        // factorial =factorial *4
         //  1*1=1
         // 1*2= 2
         // 2*3=6
         //6*4=24
         //24*5=120
         //120 *6=720
  printf("calculating factorial (%d)\n ", factorial);
    }
    printf("The factorial of %d is %d ", n, factorial);
    return 0;
}