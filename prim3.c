#include<stdio.h>
#include<math.h>

int main(){
    int N=0;
     int flag=1;
    printf("Enter a number :");
    scanf("%d",& N);    
    
    int sqrtN=sqrt(N);
    for (int i=2 ;i<=sqrtN;i++){
        if(N%i==0){
            flag=0;
            break;
        }

    }
    if (flag && N>1){
        printf("The %d Number is prime",N);
    }
    else{
        printf("The number %d is not a prime",N);
    }
    
    return 0;
}