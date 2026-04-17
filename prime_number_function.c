#include <stdio.h>
#include <math.h>


int primenumber(int number)
{
    if(number<=1){
      return 0;// Number not a prime 
    }
  for(int i =2;i<=sqrt(number);i++){
    if(number%i==0){
        return 0;
    }

  }
  return 1;
}

int main()
{
    int num;
    printf("Enter a number\n");
    scanf("%d", &num);
    if(primenumber(num)){
        printf("The number is prime\n");
    }
    else{
        printf("The number is not prime\n");
    }

    return 0;
}