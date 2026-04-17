#include<stdio.h>
// 5*4*3*2*1=120 
// factorial formula = n*n-1
int recfac(int num){
        if(num<=1)
            return 1;


         return num *recfac (num -1);   
        
      


}

int main(){
    int num;
    printf("Enter a number you want factorial of :");
    scanf("%d",&num);
    printf("%d", recfac(num));
    return 0;
}