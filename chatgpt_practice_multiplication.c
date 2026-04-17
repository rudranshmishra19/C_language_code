#include<stdio.h>

int main(){
    int a;
    printf("enter the number of which you want table:  ");
     scanf("%d",&a);
    //  printf("%d is:",a);
      for (int i=1 ;i<=10;i++){
        
        printf("%d x %d = %d \n", a,i,a*i);
        
      }
    return 0;
}   