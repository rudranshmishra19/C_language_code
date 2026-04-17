#include<stdio.h>
int check_GCD(int a, int b){
    if(b==0){
        return a;
    }
    else{
        return check_GCD(b,a%b);
    }
}
int main(){
    int num_1;
    int num_2;
    printf("Enter the first  number :");
    scanf("%d",&num_1);
    printf("Enter the second number :");
    scanf("%d",&num_2);
    printf("The GCD of %d and %d is %d",num_1,num_2, check_GCD(num_1,num_2));

    return 0;
}