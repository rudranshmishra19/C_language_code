#include<stdio.h>

unsigned int factorial(unsigned int n){
    int result =1;

    for(int i=2;i<=n;i++){
       
        result *=i;
          printf("calling factorial %d\n",i);
    }
    return result;
}
int main(){
    int num =5;
    printf("%d is %d",num, factorial(num));
    return 0;
}