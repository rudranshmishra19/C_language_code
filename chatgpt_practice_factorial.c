#include<stdio.h>
int factorialIterative(int n){
    int val =1;
    for (int i =n; i>1;--i){
       val*=i;
    }
    return val;
}

int main(){
    //    5*4*3*2*1 
    int n;

     printf("Enter the number for factorial calculation ");
     scanf("%d",&n);
     int factorial=factorialIterative(n);
        printf("The value of factorial is %d ", factorial);

        
     
    
    return 0;
}