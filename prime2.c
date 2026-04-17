#include<stdio.h>
#include<math.h>
// Declaring a function 
void checkprime(int N){
    // flag is set to be true
 int flag=1;
 int sq=sqrt(N);
// int result=0;


// using for loop to printf from 2 to N/2

for(int i =2 ; i<=sq ;i++){
     
     if(N%i==0){
        
        flag=0;// Means the number is not prime (false)
        
        break;
     }

    
}
 if(flag &&N >1){
        printf("The number %d  is a prime number",N);
     }
     else{
        printf("The number  %d is not a prime number",N);
     }

 

}

int main(){
    int N=0;
    printf("Enter a number:");
    scanf("%d",&N);
    checkprime(N);

    
    return 0;
}