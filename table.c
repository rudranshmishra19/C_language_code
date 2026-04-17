#include<stdio.h>

int main(){
    int a=0;
    int i=0;
    printf("Enter the number you want table of :");
    scanf("%d",&a);
    printf("You have entered %d number\n ",a);
    while(i<=10){
        printf("%d X %d =%d\n",a,i,a*i);
        i++;
    }

    return 0;
}