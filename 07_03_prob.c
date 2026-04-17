#include<stdio.h>

int main(){
    int mul[10];
    int n ;
     printf("enter the value of n \n");
 scanf("%d",&n);
     for ( int i=0 ; i<10;i++){
        // printf("enter the value of n \n");
        // scanf("%d",&n);
          
     mul[i]=n*(i+1);
     //printf("enter the value of n  \n");
     //scanf("%d\n ",n );
     
     }for ( int i=0 ; i<10;i++){

printf("%d X %d is = :%d \n",n,i+1 ,mul[i]);
} 
    return 0;
}   